// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008093c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000808a0
// 地址：0x808a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000808a0(undefined1 *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  ushort *puVar6;

  if (param_2 <= param_1) {
    return -1;
  }
  switch(*param_1) {
  case 0:
    return 9;
  case 1:
    return 2;
  case 2:
    return ((*(ushort *)(param_1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 1) >> 8)) + 3;
  case 3:
    puVar6 = (ushort *)(param_1 + 1);
    break;
  default:
    return -1;
  case 5:
  case 9:
    return 1;
  case 8:
    puVar6 = (ushort *)(param_1 + 5);
    break;
  case 10:
    uVar3 = *(uint *)(param_1 + 1);
    puVar5 = param_1 + 5;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    iVar2 = uVar3 - 1;
    if (uVar3 != 0) {
      while( true ) {
        iVar1 = FUN_000808a0(puVar5,param_2,param_3,uVar3,param_4);
        uVar3 = (int)param_2 - (int)puVar5;
        param_3 = iVar2 + -1;
        puVar5 = puVar5 + iVar1;
        if (iVar1 < 0) {
          return -1;
        }
        if ((int)uVar3 <= iVar1) {
          return -1;
        }
        if (iVar2 == 0) break;
        iVar2 = param_3;
      }
    }
    goto LAB_0008093c;
  case 0xc:
    uVar3 = *(uint *)(param_1 + 1);
    return (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) + 5;
  }
  while( true ) {
    puVar4 = puVar6 + 1;
    uVar3 = (*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8);
    puVar5 = (undefined1 *)((int)puVar4 + uVar3);
    if (uVar3 == 0) break;
    if ((int)param_2 - (int)puVar4 <= (int)uVar3) {
      return -1;
    }
    iVar2 = FUN_000808a0(puVar5,param_2,uVar3,puVar4,param_4);
    puVar6 = (ushort *)(puVar5 + iVar2);
    if (iVar2 < 0) {
      return -1;
    }
    if ((int)param_2 - (int)puVar5 <= iVar2) {
      return -1;
    }
  }
  puVar5 = (undefined1 *)((int)puVar6 + 3);
LAB_0008093c:
  return (int)puVar5 - (int)param_1;
}
