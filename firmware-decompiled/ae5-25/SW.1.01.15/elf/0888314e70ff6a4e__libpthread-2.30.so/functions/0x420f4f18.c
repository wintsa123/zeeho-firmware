// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_420f4ef0、_dl_deallocate_tls、__munmap、abort，操作全局量 DAT_421122bc、DAT_421122b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_420f4f18
// 地址：0x420f4f18
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f4f18(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)DAT_421122bc[1];
  puVar2 = DAT_421122bc;
  if (DAT_421122bc == &DAT_421122b8) {
    return;
  }
  do {
    if ((int)puVar2[2] < 1) {
      FUN_420f4ef0(puVar2);
      DAT_421142e0 = DAT_421142e0 - puVar2[0x91];
      _dl_deallocate_tls(puVar2 + 0x118,0);
      iVar1 = __munmap(puVar2[0x90],puVar2[0x91]);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (DAT_421142e0 <= param_1) {
        return;
      }
    }
    if (puVar3 == &DAT_421122b8) {
      return;
    }
    puVar2 = puVar3;
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}
