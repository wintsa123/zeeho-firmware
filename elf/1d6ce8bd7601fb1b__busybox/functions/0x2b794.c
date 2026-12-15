// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a02，操作全局量 DAT_000d9ab0、DAT_000a9a86，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b794
// 地址：0x2b794
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_0002b794(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;

  iVar1 = DAT_000d9ab0;
  *(undefined **)(DAT_000d9ab0 + 4) = &DAT_000a9a86;
  uVar2 = 0;
  if (param_1 != 0) {
    iVar3 = FUN_00097a02(&DAT_000a9b40,param_1);
    if (iVar3 < 0) {
      uVar2 = 0x27;
    }
    else {
      uVar2 = (&DAT_000a9af0)[iVar3 * 2];
      *(undefined **)(iVar1 + 4) = &DAT_000a9af0 + iVar3 * 2;
    }
  }
  return uVar2;
}
