// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_000a5418，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fa40
// 地址：0x2fa40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002fa40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar5 = FUN_000a5418(param_1,param_2,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x28));
  iVar3 = (int)uVar5;
  iVar2 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),0,0,1);
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) - (iVar2 - iVar1);
  if (iVar3 == -5) {
    iVar3 = 0;
  }
  else if (-1 < iVar3) {
    *(undefined4 *)(param_2 + 0x20) = **(undefined4 **)(iVar4 + 0xc);
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
    iVar3 = iVar2 - iVar1;
  }
  return iVar3;
}
