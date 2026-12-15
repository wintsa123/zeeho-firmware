// 功能：实现 att_handle_write_common_req：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、read_uint16、att_attr_find，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_handle_write_common_req
// 地址：0x27ae40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_write_common_req(undefined2 *param_1,int param_2,short *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *__dest;
  short sVar6;
  uint uVar7;
  uint __n;
  uint uVar8;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",&DAT_0031f1ac);
  }
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x1c) + 1;
  uVar4 = read_uint16((int *)(param_2 + 0x20));
  bVar1 = **(byte **)(param_2 + 0x1c);
  uVar7 = (uint)bVar1;
  __n = (uint)*(ushort *)(param_2 + 0x24) -
        (*(int *)(param_2 + 0x20) - (int)*(byte **)(param_2 + 0x1c)) & 0xffff;
  if ((bVar1 & 0xc0) == 0) {
    uVar8 = 8;
  }
  else {
    if ((bVar1 & 0x40) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 4;
    }
    if ((int)(uVar7 << 0x18) < 0) {
      uVar8 = uVar8 | 0x40;
    }
  }
  if (param_3 == (short *)0x0) {
    local_30 = att_attr_find(param_1,uVar4,0);
    if (local_30 == 0) {
      uVar8 = 1;
      uVar7 = (uint)**(byte **)(param_2 + 0x1c);
    }
    else {
      if (*(short *)(param_2 + 4) != 0) {
        if ((*(ushort *)(param_2 + 6) & 0x18) == 0) {
          iVar3 = (uint)*(ushort *)(local_30 + 4) << 0x14;
        }
        else {
          iVar3 = (uint)*(ushort *)(local_30 + 4) << 0x15;
        }
        if (iVar3 < 0) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,0x31f324,&DAT_0031f1ac,0x56c,
                                *(undefined2 *)(param_2 + 4));
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar4,0x1000,0,0,0);
          uVar4 = 0;
          goto LAB_0027af38;
        }
        uVar5 = att_attr_perm(param_1,local_30);
        if ((uVar5 & uVar8) == 0) {
          uVar8 = 3;
          uVar7 = (uint)**(byte **)(param_2 + 0x1c);
          goto LAB_0027aeb6;
        }
      }
      uVar8 = FUN_00279dd0(param_1,param_2,local_30,uVar7);
      if (uVar8 == 0) {
        uVar2 = *(ushort *)(local_30 + 4);
        if (((uVar2 & 0x334) != 0) &&
           ((sVar6 = *(short *)(param_2 + 4), sVar6 != 0 || ((int)((uint)uVar2 << 0x1b) < 0)))) {
          uVar7 = 0x4002;
          if ((uVar2 & 0x100) != 0) {
            uVar7 = 0xc002;
          }
          if ((int)((uint)uVar2 << 0x16) < 0) {
            uVar7 = uVar7 | 0x2000;
          }
          __dest = (void *)0x0;
          if (__n != 0) {
            __dest = (void *)CsrPmemAlloc(__n);
            if (__dest != (void *)0x0) {
              memcpy(__dest,*(void **)(param_2 + 0x20),__n);
            }
            sVar6 = *(short *)(param_2 + 4);
          }
          att_access_ind(*param_1,sVar6,uVar4,uVar7,0,__n,__dest);
          uVar4 = 0;
          goto LAB_0027af38;
        }
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,0x31f370,&DAT_0031f1ac,__n);
        }
        uVar8 = att_attr_set(param_1,&local_30,0,__n,*(undefined4 *)(param_2 + 0x20));
        goto LAB_0027af0a;
      }
      if (uVar8 == 0xff81) {
        uVar4 = 0;
        goto LAB_0027af38;
      }
      uVar7 = (uint)**(byte **)(param_2 + 0x1c);
    }
LAB_0027aeb6:
    if ((int)(uVar7 << 0x19) < 0) {
LAB_0027af36:
      uVar4 = 1;
      goto LAB_0027af38;
    }
  }
  else {
    uVar8 = (uint)(ushort)param_3[4];
    if (uVar8 != 0) goto LAB_0027aeb6;
    local_30 = att_attr_find(param_1,uVar4,0);
    if (local_30 == 0) {
      uVar8 = 1;
    }
    else {
      uVar7 = (uint)*(ushort *)(local_30 + 4);
      if ((((int)(uVar7 << 0x1d) < 0) || ((uVar7 & 0x30) == 0x20)) || ((uVar7 & 0x110) == 0x100)) {
        uVar8 = att_attr_set(param_1,&local_30,0,__n,*(undefined4 *)(param_2 + 0x20));
      }
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x31f338,&DAT_0031f1ac,__n,uVar8,param_3[5],*param_3);
    }
    if ((*param_3 == 0x915) && (*(int *)(param_3 + 4) == 0)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,0x31f35c);
      }
      if (-1 < (int)((uint)**(byte **)(param_2 + 0x1c) << 0x19)) {
LAB_0027af18:
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,0x31f37c,&DAT_0031f1ac);
        }
        att_pkt_create(param_2,**(byte **)(param_2 + 0x1c) & 0x3e | 1);
        att_pkt_send(param_2);
      }
      goto LAB_0027af36;
    }
LAB_0027af0a:
    uVar7 = (uint)**(byte **)(param_2 + 0x1c);
    if ((int)(uVar7 << 0x19) < 0) goto LAB_0027af36;
    if (uVar8 == 0) goto LAB_0027af18;
  }
  att_send_error_rsp(param_2,uVar7 & 0x3f,uVar4,uVar8);
  uVar4 = 1;
LAB_0027af38:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
