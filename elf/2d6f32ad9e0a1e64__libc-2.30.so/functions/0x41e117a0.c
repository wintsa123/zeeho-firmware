// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、coprocessor_movefromRt、getdelim、strtoul、fclose，使用字符串 "/proc/self/maps"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e117a0
// 地址：0x41e117a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e117a0(uint param_1,int param_2)

{
  char cVar1;
  FILE *__stream;
  __ssize_t _Var2;
  ulong uVar3;
  char *__nptr;
  ulong uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_38;
  size_t sStack_34;
  char *local_30;
  char *local_2c [2];

  __stream = fopen("/proc/self/maps","rce");
  if (__stream == (FILE *)0x0) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar6) == 0xd || *(int *)((undefined *)0x8 + iVar6) == 2) {
      return 1;
    }
  }
  else {
    uVar7 = __stream->_flags;
    __stream->_flags = uVar7 | 0x8000;
    local_38 = (char *)0x0;
    sStack_34 = 0;
    pcVar5 = local_2c[0];
    if (-1 < (int)(uVar7 << 0x1b)) {
      uVar7 = param_1 + param_2;
      do {
        _Var2 = getdelim(&local_38,&sStack_34,10,__stream);
        pcVar5 = local_2c[0];
        if ((((_Var2 < 1) ||
             (uVar3 = strtoul(local_38,&local_30,0x10), pcVar5 = local_2c[0], local_30 == local_38))
            || (__nptr = local_30 + 1, cVar1 = *local_30, local_30 = __nptr, cVar1 != '-')) ||
           ((uVar4 = strtoul(__nptr,local_2c,0x10), pcVar5 = local_2c[0], local_2c[0] == local_30 ||
            (pcVar5 = local_2c[0] + 1, *local_2c[0] != ' ')))) break;
        if (param_1 < uVar4 && uVar3 < uVar7) {
          pcVar5 = local_2c[0] + 2;
          if ((local_2c[0][1] != 'r') || (pcVar5 = local_2c[0] + 3, local_2c[0][2] != '-')) break;
          if (uVar7 <= uVar4 && uVar3 <= param_1) {
            param_2 = 0;
            break;
          }
          if (param_1 < uVar3) {
            if (uVar4 < uVar7) {
              param_2 = (param_2 + uVar3) - uVar4;
            }
            else {
              param_2 = (param_2 - uVar7) + uVar3;
            }
          }
          else {
            param_2 = (param_2 + param_1) - uVar4;
          }
          if (param_2 == 0) break;
        }
        local_2c[0] = pcVar5;
        pcVar5 = local_2c[0];
      } while (-1 < __stream->_flags << 0x1b);
    }
    local_2c[0] = pcVar5;
    fclose(__stream);
    free(local_38);
    if (param_2 == 0) {
      return 1;
    }
  }
  return 0xffffffff;
}
