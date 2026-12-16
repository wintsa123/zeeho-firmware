// 功能：实现 sm_datawrite_cfm：处理相关业务逻辑；调用 sm_find_by_cid、sm_pairing_complete、sm_pdu_from_air、__stack_chk_fail，操作全局量 LAB_002699d6、LAB_00269a1c，根据条件分支处理。
// 名称：sm_datawrite_cfm
// 地址：0x2699ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_datawrite_cfm(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = sm_find_by_cid();
  if (iVar2 == 0) {
LAB_002699d6:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (param_3 != 0) {
      if (iVar1 == __stack_chk_guard) {
        sm_pairing_complete(iVar2,8,1);
        return;
      }
      goto LAB_00269a1c;
    }
    if (param_2 == 9) {
      bVar3 = 4;
LAB_002699e4:
      if ((bVar3 & *(byte *)(iVar2 + 10)) != 0) goto LAB_002699d6;
    }
    else if (param_2 != 10) {
      if (param_2 != 7) goto LAB_002699d6;
      bVar3 = 6;
      goto LAB_002699e4;
    }
    if (iVar1 == __stack_chk_guard) {
      sm_pdu_from_air(iVar2,0xf,0);
      return;
    }
  }
LAB_00269a1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
