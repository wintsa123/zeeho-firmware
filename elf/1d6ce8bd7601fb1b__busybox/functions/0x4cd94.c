// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cc14、FUN_0009524c，操作全局量 DAT_000d9a80，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004cd94
// 地址：0x4cd94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004cd94(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28;
  int iStack_24;
  undefined4 uStack_20;

  iVar1 = DAT_000d9a80;
  uVar2 = 0;
  *(undefined4 *)(DAT_000d9a80 + 0x8c) = 0;
  local_28 = param_1;
  iStack_24 = param_2;
  uStack_20 = param_3;
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    local_28 = FUN_0004cc14(*(undefined4 *)(param_1 + iVar3 * 4),1);
    iStack_24 = 0;
    uVar2 = FUN_0009524c(uVar2,&local_28,0);
    *(undefined4 *)(iVar1 + 0x8c) = uVar2;
  }
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  return uVar2;
}
