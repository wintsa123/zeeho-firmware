// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rb32、avio_rl32、avio_seek、FUN_00057da4、av_freep，使用字符串 "ignoring multiple glbl "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000581e4
// 地址：0x581e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000581e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar4 != 0) {
    bVar5 = param_6 == 0;
    if (param_6 == 0) {
      bVar5 = param_5 < 0x40000001;
    }
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + (iVar4 + 0x3fffffff) * 4);
    if (!bVar5) {
      return 0xbebbb1b7;
    }
    if ((int)(uint)(param_5 < 10) <= param_6) {
      uVar2 = avio_rb32(param_2);
      iVar1 = avio_rl32(param_2);
      avio_seek(param_2,1,0xfffffff8,0xffffffff,1);
      if ((iVar1 == 0x6c656966) && (param_6 == 0 && uVar2 == param_5)) {
        uVar3 = FUN_00057da4(param_1,param_2,param_3,param_4,param_5,param_6);
        return uVar3;
      }
    }
    iVar1 = *(int *)(iVar4 + 8);
    if ((*(int *)(iVar1 + 100) < 2) || (*(int *)(iVar1 + 0x60) == 0)) {
      av_freep(iVar1 + 0x60);
      iVar4 = FUN_0009f3ec(*(undefined4 *)(iVar4 + 8),param_2,param_5);
      if (iVar4 < 0) {
        return 0xfffffff4;
      }
    }
    else {
      av_log(param_1,0x18,"ignoring multiple glbl\n");
    }
  }
  return 0;
}
