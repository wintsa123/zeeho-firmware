// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、free、strdup、malloc、memcpy，使用字符串 "data"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00016c54
// 地址：0x16c54
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00016c54(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,size_t param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  if ((param_1 == 0) || (pcVar4 = *(char **)(param_1 + 0xc), pcVar4 == (char *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data","plist.c",0x43b,"plist_set_element_val");
  }
  iVar2 = *(int *)(pcVar4 + 0x10);
  if ((iVar2 == 7) || ((iVar2 == 8 || (iVar2 == 3)))) {
    free(*(void **)pcVar4);
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
  }
  *(undefined4 *)(pcVar4 + 0x10) = param_2;
  *(size_t *)(pcVar4 + 8) = param_5;
  *(undefined4 *)(pcVar4 + 0xc) = param_6;
  switch(param_2) {
  case 0:
    *pcVar4 = *param_3;
    return;
  case 1:
  case 9:
    uVar3 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)pcVar4 = *(undefined4 *)param_3;
    *(undefined4 *)(pcVar4 + 4) = uVar3;
    return;
  case 2:
  case 6:
    uVar3 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)pcVar4 = *(undefined4 *)param_3;
    *(undefined4 *)(pcVar4 + 4) = uVar3;
    break;
  case 3:
  case 8:
    pcVar1 = strdup(param_3);
    *(char **)pcVar4 = pcVar1;
    return;
  case 7:
    __dest = malloc(param_5);
    *(void **)pcVar4 = __dest;
    memcpy(__dest,param_3,param_5);
    return;
  }
  return;
}
