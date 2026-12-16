// 功能：实现 sm_aes_generate_confirm_xor_p2：处理相关业务逻辑；调用 sm_acl_from_pairing、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_aes_generate_confirm_xor_p2
// 地址：0x26a1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_generate_confirm_xor_p2(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = __stack_chk_guard;
  iVar5 = sm_acl_from_pairing();
  if ((int)((uint)*(ushort *)(iVar5 + 0x1a) << 0x1f) < 0) {
    iVar5 = sm_acl_from_pairing(param_1);
    uVar6 = *(undefined4 *)(iVar5 + 0xc);
    param_2[5] = *(ushort *)(iVar5 + 0x12) ^ param_2[5];
    bVar1 = *(byte *)(iVar5 + 0x10);
    param_2[3] = param_2[3] ^ (ushort)uVar6;
    param_2[4] = ((ushort)((uint)uVar6 >> 0x10) | (ushort)bVar1 << 8) ^ param_2[4];
    iVar5 = sm_acl_from_pairing(param_1);
    uVar6 = *(undefined4 *)(iVar5 + 0x40);
    uVar2 = param_2[1];
    uVar3 = *param_2;
    param_2[2] = *(ushort *)(iVar5 + 0x46) ^ param_2[2];
    bVar1 = *(byte *)(iVar5 + 0x44);
  }
  else {
    iVar5 = sm_acl_from_pairing(param_1);
    uVar6 = *(undefined4 *)(iVar5 + 0x40);
    param_2[5] = *(ushort *)(iVar5 + 0x46) ^ param_2[5];
    bVar1 = *(byte *)(iVar5 + 0x44);
    param_2[3] = param_2[3] ^ (ushort)uVar6;
    param_2[4] = ((ushort)((uint)uVar6 >> 0x10) | (ushort)bVar1 << 8) ^ param_2[4];
    iVar5 = sm_acl_from_pairing(param_1);
    uVar6 = *(undefined4 *)(iVar5 + 0xc);
    uVar2 = param_2[1];
    uVar3 = *param_2;
    param_2[2] = *(ushort *)(iVar5 + 0x12) ^ param_2[2];
    bVar1 = *(byte *)(iVar5 + 0x10);
  }
  *param_2 = uVar3 ^ (ushort)uVar6;
  param_2[1] = ((ushort)((uint)uVar6 >> 0x10) | (ushort)bVar1 << 8) ^ uVar2;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
