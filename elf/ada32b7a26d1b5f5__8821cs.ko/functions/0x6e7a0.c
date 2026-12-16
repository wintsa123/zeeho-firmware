// 功能：实现 rtw_p2p_get2：查询、读取或获取所需数据；调用 dbg_rtw_malloc、CARRY4、arm_copy_from_user、printk、_rtw_memcmp，使用字符串 "rtw_p2p_get2"，并访问全局量 LAB_0006ecea，根据条件分支处理。
// 名称：rtw_p2p_get2
// 地址：0x6e7a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_p2p_get2(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  ushort uVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *local_a0 [2];
  int local_98;
  int local_94;
  uint local_90;
  uint *local_8c;
  ushort local_82;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined2 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;

  uVar11 = (uint)(ushort)param_3[1];
  puVar3 = (uint *)dbg_rtw_malloc(uVar11,1,"rtw_p2p_get2",0x164f);
  if (puVar3 == (uint *)0x0) {
    iVar4 = -0xc;
  }
  else {
    uVar8 = *param_3;
    uVar13 = (uint)(ushort)param_3[1];
    uVar9 = *(uint *)(((uint)local_a0 & 0xffffe000) + 8);
    if (!CARRY4(uVar8,uVar13) && uVar8 + uVar13 <= uVar9) {
      uVar9 = 0;
    }
    if (uVar9 == 0) {
      uVar8 = arm_copy_from_user(puVar3,uVar8,uVar13);
    }
    else {
      uVar8 = uVar13;
    }
    if (uVar8 == 0) {
      if (3 < rtw_drv_log_level) {
        local_a0[0] = puVar3;
        printk("%s%sRTW: [%s] buffer = %s\n",&_LC2,&_LC2,"rtw_p2p_get2");
      }
      iVar4 = _rtw_memcmp(puVar3,"wpsCM=",6);
      if (iVar4 == 0) {
        iVar4 = _rtw_memcmp(puVar3,"devN=",5);
        if (iVar4 == 0) {
          iVar4 = _rtw_memcmp(puVar3,"dev_type=",9);
          if (iVar4 == 0) {
            local_98 = _rtw_memcmp(puVar3,"go_devadd=",10);
            if (local_98 == 0) {
              iVar4 = _rtw_memcmp(puVar3,"InvProc=",8);
              if (iVar4 == 0) {
                builtin_strncpy(param_4,"Command not found.",0x13);
                sVar6 = strlen(param_4);
                *(short *)(param_3 + 1) = (short)sVar6;
                iVar4 = 0;
              }
              else {
                iVar4 = *(int *)(param_1 + 0x480);
                local_70 = 0;
                local_6c = local_6c & 0xffff0000;
                local_7c = 0;
                local_78 = 2;
                local_80 = local_80 & 0xffff0000;
                local_68 = 0;
                memset(&local_64,0,0x3c);
                if (3 < rtw_drv_log_level) {
                  local_a0[0] = puVar3 + 2;
                  printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_get_invitation_procedure")
                  ;
                }
                macstr2num(&local_70,puVar3 + 2);
                *(int *)(((uint)local_a0 & 0xffffe000) + 4) =
                     *(int *)(((uint)local_a0 & 0xffffe000) + 4) + 0x200;
                puVar12 = *(undefined4 **)(iVar4 + 0x60);
                local_94 = 0;
                local_90 = uVar11;
                local_8c = puVar3;
                while( true ) {
                  iVar5 = rtw_end_of_queue_search(iVar4 + 0x60,puVar12);
                  puVar3 = local_8c;
                  uVar11 = local_90;
                  if (iVar5 == 1) break;
                  iVar5 = _rtw_memcmp((int)puVar12 + 0x6d,&local_70,6);
                  if ((iVar5 != 0) &&
                     (iVar5 = rtw_bss_ex_get_p2p_ie((int)puVar12 + 0x69,0,&local_7c), iVar5 != 0)) {
                    do {
                      local_78 = 2;
                      local_a0[0] = &local_78;
                      iVar7 = rtw_get_p2p_attr_content(iVar5,local_7c,2,&local_80);
                      if (iVar7 != 0) {
                        local_94 = 1;
                        break;
                      }
                      iVar5 = rtw_get_p2p_ie(local_7c + iVar5,
                                             (int)puVar12 +
                                             *(int *)((int)puVar12 + 0xf1) +
                                             (0xf5 - (local_7c + iVar5)),0,&local_7c);
                    } while (iVar5 != 0);
                  }
                  puVar12 = (undefined4 *)*puVar12;
                }
                __local_bh_enable_ip(0x6ec22,0x200);
                if (local_94 == 0) {
                  local_68 = 0x3d50490a;
                  local_64 = CONCAT13(local_64._3_1_,0x312d);
                }
                else {
                  if ((local_80 & 0x20) == 0) {
                    puVar12 = &_LC50;
                  }
                  else {
                    puVar12 = &_LC49;
                  }
                  local_68 = *puVar12;
                  local_64 = CONCAT22(local_64._2_2_,(short)puVar12[1]);
                }
                sVar6 = strlen((char *)&local_68);
                *(short *)(param_3 + 1) = (short)sVar6;
                _rtw_memcpy(param_4,&local_68,sVar6);
                iVar4 = local_98;
              }
            }
            else {
              local_a0[0] = (uint *)((int)puVar3 + 10);
              iVar4 = FUN_0006e5ec(param_1,param_2,param_3,param_4);
            }
          }
          else {
            iVar4 = *(int *)(param_1 + 0x480);
            local_78 = 0;
            local_74 = 0;
            local_70 = 0;
            local_6c = 0;
            local_80 = 0;
            local_68 = 0;
            memset(&local_64,0,0x3c);
            if (3 < rtw_drv_log_level) {
              local_a0[0] = (uint *)((int)puVar3 + 9U);
              printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_get_device_type");
            }
            macstr2num(&local_78,(uint *)((int)puVar3 + 9U));
            *(int *)(((uint)local_a0 & 0xffffe000) + 4) =
                 *(int *)(((uint)local_a0 & 0xffffe000) + 4) + 0x200;
            piVar10 = *(int **)(iVar4 + 0x60);
            while (iVar5 = rtw_end_of_queue_search(iVar4 + 0x60,piVar10), iVar5 != 1) {
              iVar5 = _rtw_memcmp((int)piVar10 + 0x6d,&local_78,6);
              if (iVar5 != 0) {
                local_7c = 0;
                local_a0[0] = (uint *)(uint)*(byte *)((int)piVar10 + 0x73);
                iVar4 = rtw_get_wps_ie_from_scan_queue
                                  ((int)piVar10 + 0xf5,*(undefined4 *)((int)piVar10 + 0xf1),0,
                                   &local_7c);
                if (iVar4 == 0) {
                  bVar2 = false;
                }
                else {
                  local_80 = 8;
                  local_a0[0] = &local_80;
                  rtw_get_wps_attr_content(iVar4,local_7c,0x1054,&local_70);
                  bVar2 = false;
                  if (local_80 != 0) {
                    local_82 = 0;
                    _rtw_memcpy(&local_82,&local_70,2);
                    local_82 = local_82 << 8 | local_82 >> 8;
                    sprintf((char *)&local_68,"\n\nN=%.2d",(uint)local_82);
                    bVar2 = true;
                  }
                }
                __local_bh_enable_ip(0x6eaa4,0x200);
                if (!bVar2) goto LAB_0006ecea;
                goto LAB_0006eab4;
              }
              piVar10 = (int *)*piVar10;
            }
            __local_bh_enable_ip(0x6eaa4,0x200);
LAB_0006ecea:
            local_68 = 0x3d4e0a0a;
            local_64 = CONCAT13(local_64._3_1_,0x3030);
LAB_0006eab4:
            sVar6 = strlen((char *)&local_68);
            *(short *)(param_3 + 1) = (short)sVar6;
            _rtw_memcpy(param_4,&local_68,sVar6);
            iVar4 = 0;
          }
        }
        else {
          local_a0[0] = (uint *)((int)puVar3 + 5);
          iVar4 = FUN_0006e4a4(param_1,param_2,param_3,param_4);
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0x480);
        local_70 = 0;
        local_6c = local_6c & 0xffff0000;
        local_80 = local_80 & 0xffff0000;
        local_7c = 0;
        local_68 = 0;
        memset(&local_64,0,0x3c);
        if (3 < rtw_drv_log_level) {
          local_a0[0] = (uint *)((int)puVar3 + 6U);
          printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_get_wps_configmethod");
        }
        macstr2num(&local_70,(uint *)((int)puVar3 + 6U));
        *(int *)(((uint)local_a0 & 0xffffe000) + 4) =
             *(int *)(((uint)local_a0 & 0xffffe000) + 4) + 0x200;
        piVar10 = *(int **)(iVar4 + 0x60);
        while (iVar5 = rtw_end_of_queue_search(iVar4 + 0x60,piVar10), iVar5 != 1) {
          iVar5 = _rtw_memcmp((int)piVar10 + 0x6d,&local_70,6);
          if (iVar5 != 0) {
            local_78 = 0;
            local_a0[0] = (uint *)(uint)*(byte *)((int)piVar10 + 0x73);
            iVar4 = rtw_get_wps_ie_from_scan_queue
                              ((int)piVar10 + 0xf5,*(undefined4 *)((int)piVar10 + 0xf1),0,&local_78)
            ;
            if (iVar4 == 0) {
              bVar2 = false;
            }
            else {
              local_7c = 2;
              local_a0[0] = &local_7c;
              rtw_get_wps_attr_content(iVar4,local_78,0x1008,&local_80);
              bVar2 = false;
              if (local_7c != 0) {
                uVar1 = (ushort)local_80 << 8 | (ushort)local_80 >> 8;
                local_80 = CONCAT22(local_80._2_2_,uVar1);
                sprintf((char *)&local_68,"\n\nM=%.4d",(uint)uVar1);
                bVar2 = true;
              }
            }
            __local_bh_enable_ip(0x6e930,0x200);
            if (!bVar2) goto LAB_0006ecce;
            goto LAB_0006e940;
          }
          piVar10 = (int *)*piVar10;
        }
        __local_bh_enable_ip(0x6e930,0x200);
LAB_0006ecce:
        local_68 = 0x3d4d0a0a;
        local_64 = 0x30303030;
        local_60 = 0;
LAB_0006e940:
        sVar6 = strlen((char *)&local_68);
        *(short *)(param_3 + 1) = (short)sVar6;
        _rtw_memcpy(param_4,&local_68,sVar6);
        iVar4 = 0;
      }
    }
    else {
      __memzero((uVar13 - uVar8) + (int)puVar3,uVar8);
      iVar4 = -0xe;
    }
    local_a0[0] = (uint *)0x166e;
    dbg_rtw_mfree(puVar3,uVar11,1,"rtw_p2p_get2");
  }
  return iVar4;
}
