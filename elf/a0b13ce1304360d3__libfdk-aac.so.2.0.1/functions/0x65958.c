// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00065958
// 地址：0x65958
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00065958(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = memcmp(param_1,param_2,0xc0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffc28;
  }
  return uVar2;
}
