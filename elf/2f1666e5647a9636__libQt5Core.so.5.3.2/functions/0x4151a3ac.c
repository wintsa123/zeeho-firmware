// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151a186、FUN_414d7bdc，返回处理结果。
// 名称：FUN_4151a3ac
// 地址：0x4151a3ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4151a3ac(undefined4 param_1)

{
  undefined1 auStack_30 [20];
  undefined4 local_1c;

  FUN_4151a186(auStack_30,param_1);
  FUN_414d7bdc(auStack_30);
  return local_1c;
}
