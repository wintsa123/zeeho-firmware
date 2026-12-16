// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、calloc、plist_get_node_type、strdup、FUN_000120a8，使用字符串 "data"，并访问全局量 LAB_00017210，按多分支选择处理路径。
// 名称：FUN_000170f0
// 地址：0x170f0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000170f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  void *__dest;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t __size;
  int *piVar9;
  bool bVar10;

  if (param_1 == 0) {
LAB_00017210:
                    /* WARNING: Subroutine does not return */
    __assert_fail("data","plist.c",0x181,"plist_copy_node");
  }
  piVar9 = *(int **)(param_1 + 0xc);
  piVar1 = calloc(0x18,1);
  if (piVar9 == (int *)0x0) goto LAB_00017210;
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("newdata","plist.c",0x182,"plist_copy_node");
  }
  iVar6 = piVar9[1];
  iVar8 = piVar9[3];
  iVar7 = piVar9[2];
  *piVar1 = *piVar9;
  piVar1[1] = iVar6;
  piVar1[2] = iVar7;
  piVar1[3] = iVar8;
  iVar6 = piVar9[5];
  piVar1[4] = piVar9[4];
  piVar1[5] = iVar6;
  iVar6 = plist_get_node_type(param_1);
  switch(iVar6) {
  case 3:
  case 8:
    pcVar5 = strdup((char *)*piVar9);
    *piVar1 = (int)pcVar5;
    break;
  case 4:
    if (*piVar9 == 0) break;
    iVar7 = FUN_000120a8(*(undefined4 *)(*piVar9 + 8));
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pa","plist.c",0x193,"plist_copy_node");
    }
    goto LAB_0001714c;
  case 5:
    if (*piVar9 == 0) break;
    iVar7 = FUN_00011ef0(0x16b99,&LAB_00016cfc_1,0);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ht","plist.c",0x19a,"plist_copy_node");
    }
LAB_0001714c:
    *piVar1 = iVar7;
    break;
  case 7:
    __size = piVar9[2];
    __dest = malloc(__size);
    *piVar1 = (int)__dest;
    memcpy(__dest,(void *)*piVar9,__size);
  }
  uVar2 = FUN_00018254(0,piVar1);
  iVar7 = FUN_0001832c(param_1);
  if (iVar7 != 0) {
    bVar10 = false;
    do {
      uVar3 = FUN_000170f0(iVar7);
      FUN_0001821c(uVar2,uVar3);
      if (iVar6 == 4) {
        if (*piVar1 != 0) {
          FUN_00012150(*piVar1,uVar3);
        }
      }
      else if (((iVar6 == 5) && (iVar8 = *piVar1, iVar8 != 0)) && (bVar10)) {
        iVar4 = FUN_00018338(uVar3);
        FUN_00011f80(iVar8,*(undefined4 *)(iVar4 + 0xc),uVar3);
      }
      bVar10 = (bool)(bVar10 ^ 1);
      iVar7 = FUN_00018340(iVar7);
    } while (iVar7 != 0);
  }
  return uVar2;
}
