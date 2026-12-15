// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d698、FUN_00020374、FUN_00018c78、FUN_00018d00，操作全局量 LAB_0002333c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000232bc
// 地址：0x232bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000232bc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;

  pcVar8 = *(char **)(param_2 + 0xc);
  cVar4 = *pcVar8;
  if (cVar4 == -99) {
    cVar4 = pcVar8[0x26];
  }
  if (cVar4 == -0x62) {
    iVar7 = **(int **)(pcVar8 + 0x14);
  }
  else if (cVar4 == 'w') {
    iVar7 = *(int *)**(undefined4 **)(pcVar8 + 0x14);
  }
  else {
    iVar7 = 1;
  }
  piVar6 = (int *)0x0;
  if ((*(uint *)(param_2 + 4) & 0x800) != 0) {
    piVar6 = *(int **)(param_2 + 0x14);
  }
  iVar2 = FUN_0001d698();
  if (iVar2 != 0) {
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        while( true ) {
          FUN_00020374(pcVar8,iVar5);
          uVar3 = FUN_00018c78();
          if (piVar6 != (int *)0x0) break;
          *(char *)(iVar2 + iVar5) = (char)uVar3;
          iVar5 = iVar5 + 1;
          if (iVar7 == iVar5) goto LAB_0002333c;
        }
        uVar1 = FUN_00018d00(*(undefined4 *)(*(int *)(*piVar6 + 4) + iVar5 * 0x14),uVar3,
                             *(int *)(*piVar6 + 4),iVar5 * 0x14,param_4);
        *(undefined1 *)(iVar2 + iVar5) = uVar1;
        iVar5 = iVar5 + 1;
      } while (iVar7 != iVar5);
    }
LAB_0002333c:
    *(undefined1 *)(iVar2 + iVar7) = 0;
  }
  return iVar2;
}
