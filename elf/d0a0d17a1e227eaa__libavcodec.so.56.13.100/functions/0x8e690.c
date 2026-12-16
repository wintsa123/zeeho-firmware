// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、FUN_0008d5c4、av_log，使用字符串 "Invalid ASS packet "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e690
// 地址：0x8e690
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0008e690(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_4 + 0x1c);
  if (0 < iVar3) {
    uVar1 = av_rescale_q(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                         *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),1,100);
    uVar2 = av_rescale_q(*(int *)(param_4 + 0x30),*(int *)(param_4 + 0x30) >> 0x1f,
                         *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),1,100);
    iVar3 = FUN_0008d5c4(param_2,*(undefined4 *)(param_4 + 0x18),uVar1,uVar2,2);
    if (iVar3 < 0) {
      if (iVar3 == -0x41444e49) {
        av_log(param_1,0x10,"Invalid ASS packet\n");
      }
    }
    else {
      *param_3 = (uint)(0 < *(int *)(param_4 + 0x1c));
      iVar3 = *(int *)(param_4 + 0x1c);
    }
  }
  return iVar3;
}
