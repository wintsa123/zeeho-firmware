// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003df50，使用字符串 "%d:%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e20c
// 地址：0x3e20c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e20c(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_30;
  uint local_2c [2];

  iVar1 = FUN_0003df50(param_1,param_3,"%d:%d",&local_30,local_2c);
  if (iVar1 == 2) {
    uVar2 = 0;
    if (param_2 != (uint *)0x0) {
      uVar2 = 0;
      *param_2 = (local_2c[0] & 0xfff00) << 0xc | (local_30 & 0xfff) << 8 | local_2c[0] & 0xff;
      param_2[1] = local_2c[0] >> 0x14 | local_30 & 0xfffff000;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
