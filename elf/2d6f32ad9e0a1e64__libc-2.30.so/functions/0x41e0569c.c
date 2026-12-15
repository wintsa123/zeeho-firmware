// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、fopen、fileno、__fxstat64、SBORROW4，使用字符串 "/etc/shells"，并访问全局量 DAT_41e633f0，根据条件分支处理。
// 名称：FUN_41e0569c
// 地址：0x41e0569c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41e0569c(void)

{
  FILE *__stream;
  int iVar1;
  byte *__ptr;
  char *pcVar2;
  uint uVar3;
  byte *__s;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_90;

  free(DAT_41e633f0);
  DAT_41e633f0 = (undefined4 *)0x0;
  free(DAT_41e633f4);
  DAT_41e633f4 = (byte *)0x0;
  __stream = fopen("/etc/shells","rce");
  if (__stream != (FILE *)0x0) {
    iVar1 = fileno(__stream);
    iVar1 = __fxstat64(3,iVar1,&sStack_90);
    if ((iVar1 != -1) &&
       ((int)(-(uint)(0xbffffffd < (uint)sStack_90.st_size) - sStack_90.st_size._4_4_) < 0 ==
        (SBORROW4(0,sStack_90.st_size._4_4_) !=
        SBORROW4(-sStack_90.st_size._4_4_,(uint)(0xbffffffd < (uint)sStack_90.st_size))))) {
      __ptr = malloc((uint)sStack_90.st_size + 3);
      DAT_41e633f4 = __ptr;
      if (__ptr != (byte *)0x0) {
        iVar1 = FUN_41e2f6a8((uint)sStack_90.st_size,sStack_90.st_size._4_4_,3,0);
        DAT_41e633f0 = malloc(iVar1 << 2);
        if (DAT_41e633f0 != (undefined4 *)0x0) {
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          __s = __ptr;
          puVar8 = DAT_41e633f0;
          do {
            pcVar2 = fgets_unlocked((char *)__s,
                                    ((uint)sStack_90.st_size + 3) - ((int)__s - (int)__ptr),__stream
                                   );
            if (pcVar2 == (char *)0x0) {
              *puVar8 = 0;
              fclose(__stream);
              return DAT_41e633f0;
            }
            bVar5 = *__s;
            puVar9 = puVar8;
            if (bVar5 != 0x23 && bVar5 != 0x2f) {
              do {
                pbVar7 = __s;
                if (bVar5 == 0) goto LAB_41e0576a;
                __s = __s + 1;
                bVar5 = *__s;
              } while (bVar5 != 0x23 && bVar5 != 0x2f);
            }
            pbVar7 = __s;
            if ((bVar5 != 0 && bVar5 != 0x23) && (uVar6 = (uint)__s[1], uVar6 != 0)) {
              puVar9 = puVar8 + 1;
              *puVar8 = __s;
              uVar3 = (uint)*__s;
              uVar4 = (uint)(uVar3 != 0x23);
              if (uVar3 == 0) {
                uVar4 = 0;
              }
              if ((uVar4 & (*(ushort *)(*(int *)((undefined *)0x14 + iVar1) + uVar3 * 2) ^ 0x2000)
                           >> 0xd) != 0) {
                __s = __s + 1;
                while (((uint)(uVar6 != 0x23 && uVar6 != 0) &
                       (*(ushort *)(*(int *)((undefined *)0x14 + iVar1) + uVar6 * 2) ^ 0x2000) >>
                       0xd) != 0) {
                  __s = __s + 1;
                  uVar6 = (uint)*__s;
                }
              }
              pbVar7 = __s + 1;
              *__s = 0;
            }
LAB_41e0576a:
            __ptr = DAT_41e633f4;
            __s = pbVar7;
            puVar8 = puVar9;
          } while( true );
        }
        free(__ptr);
        DAT_41e633f4 = (byte *)0x0;
      }
    }
    fclose(__stream);
  }
  DAT_41e633e4 = "/bin/sh";
  DAT_41e633e8 = "/bin/csh";
  return &DAT_41e633e4;
}
