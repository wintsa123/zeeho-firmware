// 功能：实现 _gethtent：处理相关业务逻辑；调用 fopen、coprocessor_movefromRt、fgets、strpbrk、inet_pton，使用字符串 "/etc/hosts"，并访问全局量 DAT_0002c658，根据条件分支处理。
// 名称：_gethtent
// 地址：0x19054
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * _gethtent(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((DAT_0002c658 == (FILE *)0x0) &&
     (DAT_0002c658 = fopen("/etc/hosts","rce"), DAT_0002c658 == (FILE *)0x0)) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0xffffffff;
    return (undefined4 *)0x0;
  }
  while( true ) {
    do {
      do {
        pcVar4 = fgets(&DAT_0002c7a0,0x2000,DAT_0002c658);
        if (pcVar4 == (char *)0x0) {
          puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar5 = 1;
          return (undefined4 *)0x0;
        }
      } while ((*pcVar4 == '#') || (pcVar2 = strpbrk(pcVar4,"#\n"), pcVar2 == (char *)0x0));
      *pcVar2 = '\0';
      pcVar2 = strpbrk(pcVar4," \t");
    } while (pcVar2 == (char *)0x0);
    *pcVar2 = '\0';
    iVar3 = inet_pton(10,pcVar4,&DAT_0002c700);
    if (0 < iVar3) break;
    iVar3 = inet_pton(2,pcVar4,&DAT_0002c700);
    if (0 < iVar3) {
      DAT_0002c6f8 = 4;
      DAT_0002c6f4 = 2;
LAB_000190e8:
      DAT_0002c6ec = pcVar2 + 1;
      DAT_0002c710 = &DAT_0002c700;
      DAT_0002c714 = 0;
      DAT_0002c6fc = &DAT_0002c710;
      if (pcVar2[1] == ' ' || pcVar2[1] == '\t') {
        do {
          DAT_0002c6ec = DAT_0002c6ec + 1;
        } while (*DAT_0002c6ec == '\t' || *DAT_0002c6ec == ' ');
      }
      puVar5 = &DAT_0002c660;
      DAT_0002c6f0 = &DAT_0002c660;
      pcVar4 = strpbrk(DAT_0002c6ec," \t");
      puVar6 = puVar5;
      if (pcVar4 == (char *)0x0) {
LAB_0001917c:
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar6 = 0;
        *puVar5 = 0;
        return &DAT_0002c6ec;
      }
      *pcVar4 = '\0';
      do {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while( true ) {
          puVar6 = puVar5;
          if (cVar1 == '\0') goto LAB_0001917c;
          if (cVar1 == '\t' || cVar1 == ' ') break;
          if (puVar5 < &DAT_0002c6e8) {
            puVar6 = puVar5 + 1;
            *puVar5 = pcVar4;
          }
          pcVar2 = strpbrk(pcVar4," \t");
          if (pcVar2 == (char *)0x0) goto LAB_0001917c;
          pcVar4 = pcVar2 + 1;
          *pcVar2 = '\0';
          cVar1 = *pcVar4;
          puVar5 = puVar6;
        }
      } while( true );
    }
  }
  DAT_0002c6f8 = 0x10;
  DAT_0002c6f4 = 10;
  goto LAB_000190e8;
}
