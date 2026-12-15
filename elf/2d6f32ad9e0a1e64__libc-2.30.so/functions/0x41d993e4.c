// 功能：实现 mbtowc：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dd7ad8、mbrtowc，操作全局量 DAT_41e60e08、DAT_41e62954，根据条件分支处理，返回处理结果。
// 名称：mbtowc
// 地址：0x41d993e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mbtowc(wchar_t *__pwc,char *__s,size_t __n)

{
  size_t sVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__s == (char *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar4 = *(code **)*puVar2;
    piVar3 = *(int **)(pcVar4 + 0x14);
    if (piVar3 == (int *)0x0) {
      if (pcVar4 == FUN_41e60228) {
        piVar3 = &DAT_41e60e08;
      }
      else {
        FUN_41dd7ad8(pcVar4);
        piVar3 = *(int **)(pcVar4 + 0x14);
      }
    }
    DAT_41e62954 = 0;
    return *(int *)(*piVar3 + 0x34);
  }
  if (*__s != '\0') {
    sVar1 = mbrtowc(__pwc,__s,__n,(mbstate_t *)&DAT_41e62954);
    return sVar1 | (int)sVar1 >> 0x1f;
  }
  if (__pwc != (wchar_t *)0x0) {
    *__pwc = L'\0';
  }
  return 0;
}
