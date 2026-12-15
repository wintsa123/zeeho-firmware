// 功能：实现 sm_pdu_from_air_p2：处理相关业务逻辑；调用 sm_pairing_failed、sm_acl_from_pairing、sm_l2cap_pairing_rand、CsrMemDup、sm_aes_generate_confirm_rand_xor_p1，操作全局量 LAB_0026985c，按多分支选择处理路径，读写参数对象字段。
// 名称：sm_pdu_from_air_p2
// 地址：0x269778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pdu_from_air_p2(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  switch(param_2) {
  case 3:
    if (*(short *)(param_1 + 6) < 0) {
      sm_pairing_failed(param_1,*(undefined1 *)(param_1 + 0xc));
      return;
    }
    uVar4 = param_3[1];
    uVar3 = param_3[2];
    uVar2 = param_3[3];
    *(undefined4 *)(param_1 + 0x1e) = *param_3;
    *(undefined4 *)(param_1 + 0x22) = uVar4;
    *(undefined4 *)(param_1 + 0x26) = uVar3;
    *(undefined4 *)(param_1 + 0x2a) = uVar2;
    iVar1 = sm_acl_from_pairing();
    if (-1 < (int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x1f)) {
      if (local_1c == __stack_chk_guard) {
        sm_l2cap_pairing_rand(param_1);
        return;
      }
      goto LAB_0026985c;
    }
    iVar1 = (uint)*(ushort *)(param_1 + 6) << 0x18;
joined_r0x002697ba:
    if (iVar1 < 0) {
      if (local_1c == __stack_chk_guard) {
        return;
      }
      goto LAB_0026985c;
    }
    break;
  case 4:
    uVar3 = CsrMemDup(param_3,0x10);
    sm_aes_generate_confirm_rand_xor_p1(param_1,auStack_2c,uVar3);
    FUN_0026be6c(auStack_2c,param_1 + 0x2e,param_1,uVar3,10);
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    return;
  case 5:
    sm_pairing_complete(param_1,*(undefined1 *)((int)param_3 + 1),1);
    return;
  default:
    sm_drop_link();
    return;
  case 0xd:
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = *param_3;
      *(short *)(param_1 + 0x2e) = (short)uVar3;
      *(short *)(param_1 + 0x30) = (short)((uint)uVar3 >> 0x10);
    }
    iVar1 = sm_acl_from_pairing(param_1);
    if ((int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x1f) < 0) {
      iVar1 = (uint)*(ushort *)(param_1 + 6) << 0x1f;
      goto joined_r0x002697ba;
    }
  }
  if (local_1c == __stack_chk_guard) {
    sm_aes_generate_rand_confirm(param_1);
    return;
  }
LAB_0026985c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
