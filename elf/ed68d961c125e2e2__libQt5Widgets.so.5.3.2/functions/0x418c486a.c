// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c80c8、SBORROW4、FUN_418c475e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c486a
// 地址：0x418c486a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c486a(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar1 = FUN_418c80c8(param_2);
  if (iVar1 != 0) {
    uVar3 = *param_2;
    uVar4 = param_2[1];
    if (*(uint *)(param_1 + 0x24) != uVar4 || *(uint *)(param_1 + 0x20) != uVar3) {
      iVar1 = *(int *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x20) = uVar3;
      *(uint *)(param_1 + 0x24) = uVar4;
      bVar5 = uVar3 < *(uint *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x14);
      if ((int)((uVar4 - iVar1) - (uint)bVar5) < 0 !=
          (SBORROW4(uVar4,iVar1) != SBORROW4(uVar4 - iVar1,(uint)bVar5))) {
        *(uint *)(param_1 + 0x18) = uVar3;
        *(uint *)(param_1 + 0x1c) = uVar4;
      }
      bVar5 = uVar3 < *(uint *)(param_1 + 0x10);
      if ((int)((uVar4 - iVar2) - (uint)bVar5) < 0 !=
          (SBORROW4(uVar4,iVar2) != SBORROW4(uVar4 - iVar2,(uint)bVar5))) {
        uVar3 = *(uint *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x10) = uVar3;
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
      }
      FUN_418c475e(param_1,iVar2,uVar3,param_4);
      return;
    }
  }
  return;
}
