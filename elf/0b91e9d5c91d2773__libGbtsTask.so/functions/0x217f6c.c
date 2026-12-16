// 功能：实现 DM_SM_KEYS_IND_TSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DM_SM_KEYS_IND_TSerFree
// 地址：0x217f6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_KEYS_IND_TSerFree(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)*(ushort *)(param_1 + 0x14);
  puVar3 = (undefined4 *)(param_1 + 0x18);
  do {
    uVar2 = uVar4 & 7;
    if (((uVar2 == 2) || (uVar2 == 5)) || (uVar2 == 1)) {
      CsrPmemFree(*puVar3);
    }
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 >> 3;
  } while (puVar3 != (undefined4 *)(param_1 + 0x2c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
