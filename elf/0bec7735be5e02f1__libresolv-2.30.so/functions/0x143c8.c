// 功能：实现 __res_context_hostalias：处理相关业务逻辑；调用 getenv、fopen、setbuf、fgets、__ctype_b_loc，使用字符串 "HOSTALIASES"，并访问全局量 LAB_00014498，根据条件分支处理。
// 名称：__res_context_hostalias
// 地址：0x143c8
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * __res_context_hostalias(int *param_1,char *param_2,char *param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  FILE *__stream;
  ushort **ppuVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *__src;
  byte local_2028 [8191];
  undefined1 local_29;

  if ((((*(uint *)(*param_1 + 8) & 0x1000) == 0) &&
      (pcVar2 = getenv("HOSTALIASES"), pcVar2 != (char *)0x0)) &&
     (__stream = fopen(pcVar2,"rce"), __stream != (FILE *)0x0)) {
    setbuf(__stream,(char *)0x0);
    local_29 = 0;
    do {
      pcVar2 = fgets((char *)local_2028,0x2000,__stream);
      if ((pcVar2 == (char *)0x0) || (uVar5 = (uint)local_2028[0], uVar5 == 0)) goto LAB_00014498;
      ppuVar3 = __ctype_b_loc();
      __src = local_2028;
      while (-1 < (int)((uint)(*ppuVar3)[uVar5] << 0x12)) {
        __src = __src + 1;
        uVar5 = (uint)*__src;
        if (uVar5 == 0) goto LAB_00014498;
      }
      *__src = 0;
      iVar4 = ns_samename((char *)local_2028,param_2);
    } while (iVar4 != 1);
    do {
      pbVar6 = __src;
      __src = pbVar6 + 1;
    } while ((int)((uint)(*ppuVar3)[*__src] << 0x12) < 0);
    if (*__src != 0) {
      bVar1 = pbVar6[2];
      pbVar6 = pbVar6 + 2;
      while ((bVar1 != 0 && (-1 < (int)((uint)(*ppuVar3)[bVar1] << 0x12)))) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      *pbVar6 = 0;
      strncpy(param_3,(char *)__src,param_4 - 1U);
      param_3[param_4 - 1U] = '\0';
      fclose(__stream);
      return param_3;
    }
LAB_00014498:
    fclose(__stream);
  }
  return (char *)0x0;
}
