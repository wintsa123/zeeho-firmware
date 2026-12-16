// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inflateReset、inflate、av_log、differs，使用字符串 "Decoded size differs (%d != %lu) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00239dd4
// 地址：0x239dd4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00239dd4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar1 = inflateReset(iVar3 + 0x14);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0x14) = param_2;
    *(undefined4 *)(iVar3 + 0x18) = param_3;
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x10) + param_4;
    *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0xc) - param_4;
    uVar2 = inflate(iVar3 + 0x14,4);
    if (uVar2 < 2) {
      iVar1 = *(int *)(iVar3 + 0x28);
      if (iVar1 != param_5) {
        av_log(param_1,0x10,"Decoded size differs (%d != %lu)\n",param_5,iVar1);
        iVar1 = -0x4e4b4e55;
      }
    }
    else {
      av_log(param_1,0x10,"Inflate error: %d\n",uVar2);
      iVar1 = -0x4e4b4e55;
    }
  }
  else {
    av_log(param_1,0x10,"Inflate reset error: %d\n",iVar1);
    iVar1 = -0x4e4b4e55;
  }
  return iVar1;
}
