// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0000c3d0
// 地址：0xc3d0
// 组件：gsettings
// 反编译器：Ghidra 12.2

int FUN_0000c3d0(uint param_1,ushort param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = (param_1 & 3) << 3;
  do {
    uVar4 = *(uint *)(param_1 & 0xfffffffc);
    uVar2 = (uVar4 & 0xffff << iVar1) >> iVar1;
    if (uVar2 != param_2) {
      param_2 = (ushort)uVar2;
      break;
    }
    iVar3 = (*(code *)&SUB_ffff0fc0)
                      (uVar4,~(0xffff << iVar1) & uVar4 | (param_3 & 0xffff) << iVar1,
                       (uint *)(param_1 & 0xfffffffc),uVar2,param_4);
  } while (iVar3 != 0);
  return (int)(short)param_2;
}
