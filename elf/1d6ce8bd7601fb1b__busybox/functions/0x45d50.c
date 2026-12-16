// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094ae2、FUN_00045d0c、FUN_000455d4、FUN_000428a0，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045d50
// 地址：0x45d50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00045d50(uint param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c;

  if (((param_1 != 0) && (param_1 <= *(ushort *)(DAT_000d9a80 + 0x110))) &&
     (*(byte *)(*(int *)(DAT_000d9a80 + 0x44) + param_1) < 2)) {
    iVar2 = *(int *)(DAT_000d9a80 + 0x38) + (param_1 + 0x7ffffff) * 0x20;
    uVar1 = *(ushort *)(*(int *)(DAT_000d9a80 + 0x38) + (param_1 + 0x7ffffff) * 0x20);
    if (((uVar1 & 0xf000) == 0x4000) || ((uVar1 & 0xd000) == 0x8000)) {
      iVar3 = DAT_000d9a80 + 4;
      iVar5 = iVar2 + 0xe;
      local_1c = param_2;
      do {
        iVar4 = iVar5 + 2;
        FUN_00094ae2(iVar5,iVar3);
        iVar5 = iVar4;
      } while (iVar4 != iVar2 + 0x1c);
      FUN_00045d0c(iVar4,iVar3);
      local_1c = 0;
      iVar2 = FUN_00094ae2(iVar2 + 0x1e,iVar3);
      if (iVar2 != 0) {
        iVar4 = DAT_000d9a80 + 0x910;
        iVar3 = DAT_000d9a80 + 0xd10;
        FUN_000455d4(iVar2,iVar4);
        iVar5 = iVar4;
        do {
          iVar6 = iVar5 + 2;
          FUN_00045d0c(iVar5,&local_1c);
          iVar5 = iVar6;
        } while (iVar6 != iVar3);
        if (local_1c != 0) {
          FUN_000428a0(iVar2,iVar4);
        }
      }
    }
  }
  return;
}
