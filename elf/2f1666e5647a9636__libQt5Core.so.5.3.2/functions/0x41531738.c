// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530860、FUN_415316a8、FUN_4152f22a，读写参数对象字段。
// 名称：FUN_41531738
// 地址：0x41531738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41531738(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  FUN_41530860(uVar2,0x21b,10,0,10,0,0x200,1);
  uVar1 = FUN_415316a8(uVar2,0);
  FUN_4152f22a(uVar2,param_1 + 0x36,uVar1);
  return;
}
