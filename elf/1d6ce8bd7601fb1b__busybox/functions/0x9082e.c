// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090826、FUN_00080d04、FUN_000902a6、FUN_0001b184、FUN_0008603c，返回处理结果。
// 名称：FUN_0009082e
// 地址：0x9082e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009082e(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00090826();
  uVar2 = FUN_00080d04(*(undefined2 *)(puVar1 + 1),1,0);
  FUN_000902a6();
  FUN_0001b184(uVar2,puVar1 + 1,*puVar1);
  FUN_0008603c(puVar1);
  return uVar2;
}
