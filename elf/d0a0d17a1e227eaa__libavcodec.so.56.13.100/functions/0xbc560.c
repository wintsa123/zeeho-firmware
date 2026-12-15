// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000bc560
// 地址：0xbc560
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc560(int *param_1,void *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint __n;

  uVar3 = param_4 * param_3;
  uVar2 = param_1[1] - *param_1;
  __n = uVar3;
  if (uVar2 <= uVar3) {
    __n = uVar2;
  }
  memcpy(param_2,(void *)*param_1,__n);
  uVar1 = 0xbebbb1b7;
  if (uVar3 <= uVar2) {
    uVar1 = 0;
  }
  *param_1 = *param_1 + __n;
  return uVar1;
}
