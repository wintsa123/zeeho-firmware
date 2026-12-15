// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf，操作全局量 LAB_000305bc、LAB_000305cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000305a0
// 地址：0x305a0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000305a0(int *param_1,char *param_2)

{
  char cVar1;
  char *__format;
  char *pcVar3;
  char *pcVar2;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 0x14);
  if ((iVar4 < 1) || (*(int *)(iVar5 + 0x74) < iVar4)) {
    if ((*(int *)(iVar5 + 0x78) != 0) &&
       ((*(int *)(iVar5 + 0x7c) <= iVar4 && (iVar4 <= *(int *)(iVar5 + 0x80))))) {
      __format = *(char **)(*(int *)(iVar5 + 0x78) + (iVar4 - *(int *)(iVar5 + 0x7c)) * 4);
      goto joined_r0x0003060a;
    }
  }
  else {
    __format = *(char **)(*(int *)(iVar5 + 0x70) + iVar4 * 4);
joined_r0x0003060a:
    if (__format != (char *)0x0) goto LAB_000305bc;
  }
  *(int *)(iVar5 + 0x18) = iVar4;
  __format = (char *)**(undefined4 **)(iVar5 + 0x70);
LAB_000305bc:
  pcVar3 = __format;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\0') goto LAB_000305cc;
    pcVar3 = pcVar2;
  } while (cVar1 != '%');
  if (*pcVar2 == 's') {
    sprintf(param_2,__format,iVar5 + 0x18);
    return;
  }
LAB_000305cc:
  sprintf(param_2,__format,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
          *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
          *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34))
  ;
  return;
}
