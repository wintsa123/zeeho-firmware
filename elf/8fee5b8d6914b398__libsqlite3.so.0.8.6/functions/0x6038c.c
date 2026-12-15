// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060074、FUN_00026400、FUN_00026360，操作全局量 LAB_0006040e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006038c
// 地址：0x6038c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006038c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x18);
  iVar5 = 0;
  *(undefined1 *)(param_1 + 0x99) = 1;
  iVar4 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(*(int *)(iVar2 + 0xc) + 0x4d);
  if (0 < iVar4) {
    do {
      while( true ) {
        uVar1 = *(ushort *)(*(int *)(iVar2 + iVar5 * 0x10 + 0xc) + 0x4e);
        if ((uVar1 & 1) == 0) break;
        iVar5 = iVar5 + 1;
LAB_0006040e:
        if (iVar4 <= iVar5) {
          uVar1 = *(ushort *)(*(int *)(iVar2 + 0x1c) + 0x4e);
          goto joined_r0x0006041c;
        }
      }
      if (iVar5 == 1) {
        iVar5 = 2;
        goto LAB_0006040e;
      }
      iVar2 = FUN_00060074(param_1,iVar5,param_2,uVar1,param_4);
      if (iVar2 != 0) {
        FUN_00026400(param_1,iVar5);
        *(byte *)(param_1 + 0x99) = (byte)uVar1 & 1;
        return iVar2;
      }
      iVar4 = *(int *)(param_1 + 0x14);
      iVar5 = iVar5 + 1;
      iVar2 = *(int *)(param_1 + 0x10);
    } while (iVar5 < iVar4);
  }
  uVar1 = *(ushort *)(*(int *)(iVar2 + 0x1c) + 0x4e);
joined_r0x0006041c:
  if ((uVar1 & 1) == 0) {
    iVar2 = FUN_00060074(param_1,1,param_2,uVar1,param_4);
    if (iVar2 != 0) {
      FUN_00026360(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c));
      *(byte *)(param_1 + 0x99) = (byte)uVar1 & 1;
      return iVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x99) = 0;
  if ((uVar3 & 2) == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffd;
    return 0;
  }
  return 0;
}
