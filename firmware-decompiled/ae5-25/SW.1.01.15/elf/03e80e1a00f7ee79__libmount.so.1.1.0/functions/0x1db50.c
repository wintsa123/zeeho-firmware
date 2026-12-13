// 功能：功能未能确认；可见对 __assert_fail、strdup 的调用。
// 名称：mnt_table_append_trailing_comment
// 地址：0x1db50
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_append_trailing_comment(int param_1,char *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)(param_1 + 0x14);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a","libmount/src/utils.c",0x29,"append_string");
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_2);
      *puVar1 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        return 0xfffffff4;
      }
    }
    else {
      sVar2 = strlen(pcVar5);
      sVar3 = strlen(param_2);
      pvVar4 = realloc(pcVar5,sVar2 + sVar3 + 1);
      if (pvVar4 == (void *)0x0) {
        return 0xfffffff4;
      }
      *puVar1 = pvVar4;
      memcpy((void *)((int)pvVar4 + sVar2),param_2,sVar3 + 1);
    }
  }
  return 0;
}
