// 功能：实现 gcoBUFFER_Destroy：清理、释放相关资源或注销对象；调用 FUN_0001fc90、gcoOS_Free、gcoOS_DebugStatus2Name，操作全局量 DAT_00055530、LAB_00020090，根据条件分支处理，包含循环遍历。
// 名称：gcoBUFFER_Destroy
// 地址：0x1fffc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBUFFER_Destroy(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;

  DAT_00055530 = DAT_00055530 + 1;
  do {
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) goto LAB_00020090;
    iVar2 = *(int *)(iVar1 + 100);
    bVar3 = iVar2 != iVar1;
    if (bVar3) {
      *(int *)(param_1 + 0x24) = iVar2;
      iVar2 = *(int *)(iVar1 + 0x60);
      param_2 = *(undefined4 *)(iVar1 + 100);
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    if (bVar3) {
      *(undefined4 *)(iVar2 + 100) = param_2;
      param_2 = *(undefined4 *)(iVar1 + 0x60);
      iVar2 = *(int *)(iVar1 + 100);
    }
    if (bVar3) {
      *(undefined4 *)(iVar2 + 0x60) = param_2;
    }
    iVar2 = *(int *)(iVar1 + 0x58);
    while (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar2 + 0x2004);
      *(undefined4 *)(iVar2 + 0x2004) = *(undefined4 *)(param_1 + 0x44);
      *(int *)(param_1 + 0x44) = iVar2;
      DAT_00055530 = DAT_00055530 + 2;
      iVar2 = *(int *)(iVar1 + 0x58);
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    uVar4 = FUN_0001fc90(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
  } while (-1 < iVar1);
  goto LAB_00020066;
  while( true ) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x2004);
    iVar1 = gcoOS_Free(0,iVar1);
    if (iVar1 < 0) break;
LAB_00020090:
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 == 0) {
      iVar1 = gcoOS_Free(0,*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
      if (-1 < iVar1) {
        iVar1 = gcoOS_Free(0,param_1);
      }
      break;
    }
  }
LAB_00020066:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055530 = DAT_00055530 + 1;
  return iVar1;
}
