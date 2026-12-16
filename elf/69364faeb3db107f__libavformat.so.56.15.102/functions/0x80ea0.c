// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、packet、FUN_000803a8，使用字符串 "Too short chunk size change packet (%d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080ea0
// 地址：0x80ea0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00080ea0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  if (*(int *)(param_2 + 0x18) < 4) {
    av_log(param_1,0x10,"Too short chunk size change packet (%d)\n");
    iVar4 = -0x41444e49;
  }
  else {
    if (*(int *)(iVar4 + 0x20) == 0) {
      iVar1 = FUN_000803a8(*(undefined4 *)(iVar4 + 4),param_2,*(undefined4 *)(iVar4 + 0x1c),
                           iVar4 + 0xc,iVar4 + 0x14);
      if (iVar1 < 0) {
        return iVar1;
      }
      puVar2 = *(uint **)(param_2 + 0x14);
      uVar3 = *puVar2;
      *(uint *)(iVar4 + 0x1c) =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
    }
    else {
      puVar2 = *(uint **)(param_2 + 0x14);
    }
    uVar3 = *puVar2;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    *(uint *)(iVar4 + 0x18) = uVar3;
    if ((int)uVar3 < 1) {
      av_log(param_1,0x10,"Incorrect chunk size %d\n");
      iVar4 = -0x41444e49;
    }
    else {
      av_log(param_1,0x30,"New incoming chunk size = %d\n");
      iVar4 = 0;
    }
  }
  return iVar4;
}
