// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d744、FUN_0002d5f4，使用字符串 "RTSP/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d7a0
// 地址：0x2d7a0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0002d7a0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  if (-1 < *(int *)(param_2 + 0x44) << 0xd) {
    uVar1 = FUN_0002d744(*(undefined4 *)(param_1 + 0x47c),param_3,param_4,param_4);
    return uVar1;
  }
  iVar2 = FUN_0002d5f4("RTSP/",param_3,param_4);
  if (iVar2 == 0) {
    return 2;
  }
  return (uint)(4 < param_4);
}
