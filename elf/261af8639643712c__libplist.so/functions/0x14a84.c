// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_data、free、strdup、malloc、memcpy，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00014a84
// 地址：0x14a84
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00014a84(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                 size_t param_5,undefined4 param_6)

{
  char *pcVar1;
  char *pcVar2;
  void *__dest;
  int iVar3;
  undefined4 uVar4;

  pcVar1 = (char *)plist_get_data();
  iVar3 = *(int *)(pcVar1 + 0x10);
  if (((iVar3 == 7) || (iVar3 == 8)) || (iVar3 == 3)) {
    free(*(void **)pcVar1);
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  *(undefined4 *)(pcVar1 + 0x10) = param_2;
  *(size_t *)(pcVar1 + 8) = param_5;
  *(undefined4 *)(pcVar1 + 0xc) = param_6;
  switch(param_2) {
  case 0:
    *pcVar1 = *param_3;
    break;
  case 1:
  case 9:
    uVar4 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)pcVar1 = *(undefined4 *)param_3;
    *(undefined4 *)(pcVar1 + 4) = uVar4;
    break;
  case 2:
  case 6:
    uVar4 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)pcVar1 = *(undefined4 *)param_3;
    *(undefined4 *)(pcVar1 + 4) = uVar4;
    break;
  case 3:
  case 8:
    pcVar2 = strdup(param_3);
    *(char **)pcVar1 = pcVar2;
    break;
  case 7:
    __dest = malloc(param_5);
    *(void **)pcVar1 = __dest;
    memcpy(__dest,param_3,param_5);
    return;
  }
  return;
}
