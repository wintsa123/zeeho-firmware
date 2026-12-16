// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、coprocessor_movefromRt、strtoul、FUN_41d95de0，使用字符串 "plural="，并访问全局量 DAT_41e60994，根据条件分支处理。
// 名称：FUN_41d96434
// 地址：0x41d96434
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d96434(char *param_1,undefined4 *param_2,ulong *param_3)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  byte *__nptr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_24;
  char *local_20;
  undefined4 local_1c;

  if (param_1 != (char *)0x0) {
    pcVar1 = strstr(param_1,"plural=");
    pcVar2 = strstr(param_1,"nplurals=");
    if (pcVar2 != (char *)0x0 && pcVar1 != (char *)0x0) {
      uVar5 = (uint)(byte)pcVar2[9];
      __nptr = (byte *)(pcVar2 + 9);
      if (uVar5 != 0) {
        iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        do {
          if (-1 < (int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar5 * 2) << 0x12)
             ) {
            if ((uVar5 - 0x30 < 10) &&
               (uVar3 = strtoul((char *)__nptr,(char **)&local_24,10), local_24 != __nptr)) {
              *param_3 = uVar3;
              local_20 = pcVar1 + 7;
              iVar4 = FUN_41d95de0(&local_20);
              if (iVar4 == 0) {
                *param_2 = local_1c;
                return;
              }
            }
            break;
          }
          __nptr = __nptr + 1;
          uVar5 = (uint)*__nptr;
        } while (uVar5 != 0);
      }
    }
  }
  *param_2 = &DAT_41e60994;
  *param_3 = 2;
  return;
}
