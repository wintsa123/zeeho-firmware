// 功能：实现 trie_store：设置、写入或发送数据；调用 FUN_00010e04、FUN_00010e08、FUN_00012068、FUN_000111d4、FUN_000120f4，操作全局量 LAB_00011b5e，根据条件分支处理，包含循环遍历。
// 名称：trie_store
// 地址：0x11a78
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 trie_store(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__ptr;
  char *pcVar4;
  int iVar5;
  void *__ptr_00;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  undefined2 local_2e;
  int local_2c [2];

  local_2c[0] = FUN_00010e04(param_1[1]);
  while (iVar1 = FUN_00010e08(param_1[1],local_2c[0]), -1 < iVar1) {
    uVar7 = param_1[1];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000111d4(uVar7,local_2c,uVar2);
    if (iVar1 == 0) {
      __ptr_00 = (void *)FUN_000120f4(*param_1,param_2);
      uVar2 = FUN_000117dc(param_1,local_2c[0],__ptr_00,param_3);
      free(__ptr_00);
      return uVar2;
    }
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  piVar8 = param_2 + -1;
  iVar1 = FUN_00010e08(param_1[1],local_2c[0]);
  local_2e = 0;
  while( true ) {
    piVar8 = piVar8 + 1;
    uVar7 = param_1[2];
    uVar2 = FUN_00012068(*param_1,*piVar8);
    iVar3 = FUN_000117b0(uVar7,-iVar1,&local_2e,uVar2);
    if (iVar3 == 0) break;
    if (*piVar8 == 0) {
      FUN_000116f4(param_1[2],-iVar1,param_3);
      param_1[3] = 1;
      return 1;
    }
  }
  __ptr = (char *)FUN_000120f4(*param_1,param_2);
  iVar1 = local_2c[0];
  iVar3 = FUN_00010e08(param_1[1],local_2c[0]);
  pcVar4 = (char *)FUN_00011630(param_1[2],-iVar3);
  uVar2 = 0;
  if (pcVar4 != (char *)0x0) {
    iVar6 = iVar1;
    pcVar9 = __ptr;
    if (*__ptr == *pcVar4) {
      do {
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
        iVar5 = FUN_000111fc(param_1[1],iVar6);
        if (iVar5 == 0) goto LAB_00011b5e;
        iVar6 = iVar5;
      } while (*pcVar9 == *pcVar4);
    }
    iVar5 = FUN_000111fc(param_1[1],iVar6);
    if (iVar5 == 0) {
LAB_00011b5e:
      FUN_000113a0(param_1[1],iVar1,iVar6);
      FUN_00010f80(param_1[1],iVar1,iVar3);
    }
    else {
      if (*pcVar4 != '\0') {
        pcVar4 = pcVar4 + 1;
      }
      FUN_00011648(param_1[2],-iVar3,pcVar4);
      FUN_00010f80(param_1[1],iVar5,iVar3);
      uVar2 = FUN_000117dc(param_1,iVar6,pcVar9,param_3);
    }
  }
  free(__ptr);
  return uVar2;
}
