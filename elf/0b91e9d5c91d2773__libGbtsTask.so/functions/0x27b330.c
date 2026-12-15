// 功能：实现 att_handle_execute_write_req：解析输入并执行相应处理流程；调用 read_uint8、ap_is_log_enable、get_log_level、__android_log_print、att_attr_find，使用字符串 "%s"，并访问全局量 LAB_0027b688，根据条件分支处理。
// 名称：att_handle_execute_write_req
// 地址：0x27b330
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_execute_write_req(undefined2 *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  ushort uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort local_34;
  ushort local_32;
  uint local_30;
  int local_2c;

  local_30 = 0;
  local_34 = 0xffff;
  local_2c = __stack_chk_guard;
  if (param_3 == 0) {
    iVar2 = read_uint8(param_2 + 0x20);
    if (iVar2 == 0) goto LAB_0027b688;
    if (iVar2 != 1) goto LAB_0027b37a;
    local_32 = 0xffff;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s",0x31f1c8);
    }
    puVar9 = *(ushort **)(param_2 + 0xc);
    if (puVar9 == (ushort *)0x0) {
      uVar6 = 1;
      uVar10 = 0;
    }
    else {
      iVar2 = 0;
      uVar10 = 0;
      do {
        if (uVar10 == 0) {
          if (*puVar9 < local_32) {
            iVar2 = att_attr_find(param_1,*puVar9,&local_32);
          }
          uVar4 = puVar9[2];
          uVar7 = uVar4 & 0x8000;
          if ((uVar4 & 0x8000) != 0) goto LAB_0027b642;
          puVar5 = puVar9;
          do {
            while (*puVar5 == local_32) {
              uVar6 = (uint)puVar5[1] + (uint)puVar5[2];
              if (uVar7 < uVar6) {
                uVar7 = uVar6 & 0xffff;
              }
              puVar5[2] = ~((ushort)~(ushort)(((uint)puVar5[2] << 0x11) >> 0x10) >> 1);
              puVar5 = *(ushort **)(puVar5 + 4);
              if (puVar5 == (ushort *)0x0) goto LAB_0027b5e2;
            }
            puVar5 = *(ushort **)(puVar5 + 4);
          } while (puVar5 != (ushort *)0x0);
LAB_0027b5e2:
          uVar6 = 0;
          if (iVar2 != 0) {
            uVar8 = ((*(ushort *)(iVar2 + 4) ^ 8) & 0xf) >> 3;
            if (uVar7 == 0) {
              uVar8 = 0;
            }
            if (uVar8 != 0) {
              if (*(ushort *)(iVar2 + 0x18) < uVar7) {
                local_34 = local_32;
                uVar10 = 0xd;
                uVar4 = puVar9[2];
              }
              else {
                uVar4 = puVar9[2];
                uVar6 = uVar8;
              }
              goto LAB_0027b648;
            }
          }
          uVar4 = puVar9[2];
          uVar6 = 1;
        }
        else {
          uVar4 = puVar9[2];
          uVar6 = 0;
          if ((uVar4 & 0x8000) != 0) {
LAB_0027b642:
            uVar6 = (uint)(uVar10 == 0);
          }
        }
LAB_0027b648:
        puVar9[2] = uVar4 & 0x7fff;
        puVar9 = *(ushort **)(puVar9 + 4);
        local_32 = 0xffff;
      } while (puVar9 != (ushort *)0x0);
      puVar9 = *(ushort **)(param_2 + 0xc);
      if (puVar9 == (ushort *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar6;
      }
      if (uVar7 != 0) goto LAB_0027b3b2;
    }
LAB_0027b416:
    if (param_3 != 0) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      puVar9 = *(ushort **)(param_2 + 0xc);
      local_30 = 0;
      local_34 = 0xffff;
      if (puVar9 != (ushort *)0x0 && uVar10 == 0) {
        do {
          uVar4 = *puVar9;
          if (uVar4 < local_34) {
            local_30 = att_attr_find(param_1,uVar4,&local_34);
            if (local_30 != 0) goto LAB_0027b466;
          }
          else if (local_30 != 0) {
            do {
              if ((uVar4 == local_34) &&
                 (uVar10 = att_attr_exe_set(param_1,&local_30,puVar9), uVar10 != 0))
              goto LAB_0027b484;
              local_30 = att_attr_next(param_1,local_30,&local_34);
              if (local_30 == 0) break;
LAB_0027b466:
              uVar4 = *puVar9;
            } while (local_34 <= uVar4);
          }
          puVar9 = *(ushort **)(puVar9 + 4);
        } while (puVar9 != (ushort *)0x0);
        goto LAB_0027b688;
      }
    }
    att_wq_free(param_2);
    if (uVar10 != 0) goto LAB_0027b37e;
  }
  else {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x1c) + 1;
    iVar2 = read_uint8((int *)(param_2 + 0x20));
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        uVar10 = (uint)*(ushort *)(param_3 + 8);
        if (uVar10 == 0) {
          puVar9 = *(ushort **)(param_2 + 0xc);
          if (puVar9 != (ushort *)0x0) {
LAB_0027b3b2:
            bVar1 = false;
            do {
              uVar4 = *puVar9;
              if (uVar4 < local_34) {
                local_30 = att_attr_find(param_1,uVar4,&local_34);
                if (local_30 != 0) goto LAB_0027b3e4;
LAB_0027b4fc:
                uVar10 = local_30;
              }
              else {
                if (local_30 == 0) goto LAB_0027b4fc;
                do {
                  if (uVar4 == local_34) {
                    if (param_3 == 0) {
                      if ((*(ushort *)(local_30 + 4) & 0x34) != 0) {
                        __dest = (void *)0x0;
                        uVar4 = 0;
                        if (puVar9[2] != 0) {
                          __dest = (void *)CsrPmemAlloc();
                          if (__dest != (void *)0x0) {
                            memcpy(__dest,puVar9 + 6,(uint)puVar9[2]);
                          }
                          uVar4 = puVar9[2];
                        }
                        bVar1 = true;
                        att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),local_34,2,puVar9[1],
                                       uVar4,__dest);
                      }
                    }
                    else {
                      uVar10 = (uint)*(ushort *)(param_3 + 8);
                      if (uVar10 != 0) {
                        local_30 = att_attr_next(param_1,local_30,&local_34);
                        uVar6 = 0;
                        goto LAB_0027b410;
                      }
                      if ((-1 < (int)((uint)*(ushort *)(local_30 + 4) << 0x1b)) &&
                         (uVar10 = att_attr_exe_set(param_1,&local_30,puVar9), uVar10 != 0)) {
                        if (bVar1) goto LAB_0027b4d2;
                        goto LAB_0027b484;
                      }
                    }
                  }
                  local_30 = att_attr_next(param_1,local_30,&local_34);
                  if (local_30 == 0) goto LAB_0027b4fc;
LAB_0027b3e4:
                  uVar4 = *puVar9;
                } while (local_34 <= uVar4);
                uVar10 = 0;
              }
              uVar6 = 1;
              puVar9 = *(ushort **)(puVar9 + 4);
            } while (puVar9 != (ushort *)0x0);
LAB_0027b410:
            if (bVar1) {
LAB_0027b4d2:
              att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),0,0x4000,0,0,0);
              uVar3 = 0;
              goto LAB_0027b38e;
            }
            goto LAB_0027b416;
          }
          goto LAB_0027b688;
        }
LAB_0027b484:
        att_wq_free(param_2);
      }
      else {
LAB_0027b37a:
        uVar10 = 4;
      }
LAB_0027b37e:
      att_send_error_rsp(param_2,0x18,local_34,uVar10);
      uVar3 = 1;
      goto LAB_0027b38e;
    }
LAB_0027b688:
    att_wq_free(param_2);
  }
  att_pkt_create(param_2,0x19);
  att_pkt_send(param_2);
  uVar3 = 1;
LAB_0027b38e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
