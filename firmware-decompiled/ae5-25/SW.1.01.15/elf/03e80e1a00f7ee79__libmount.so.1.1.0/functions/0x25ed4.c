// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen64、fgets、fclose、strstr、strlen，使用字符串 "/proc/cmdline"，并访问全局量 LAB_000247c2，根据条件分支处理。
// 名称：FUN_00025ed4
// 地址：0x25ed4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00025ed4(char *param_1)

{
  char cVar1;
  char cVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  ushort **ppuVar6;
  int iVar7;
  char *__ptr;
  char *pcVar8;
  undefined4 local_202c;
  char local_2028 [8196];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  __stream = fopen64("/proc/cmdline","re");
  if (__stream != (FILE *)0x0) {
    pcVar3 = fgets(local_2028,0x2000,__stream);
    fclose(__stream);
    if ((pcVar3 != (char *)0x0) && (cVar1 = *pcVar3, cVar1 != '\0' && cVar1 != '\n')) {
      pcVar3 = strstr(pcVar3," -- ");
      if (pcVar3 == (char *)0x0) {
        sVar4 = strlen(local_2028);
        local_2028[sVar4 - 1] = '\0';
      }
      else {
        *pcVar3 = cVar1 == '\0' || cVar1 == '\n';
      }
      sVar4 = strlen(param_1);
      cVar1 = param_1[sVar4 - 1];
      if (local_2028[0] != '\0') {
        pcVar8 = (char *)0x0;
        __ptr = (char *)0x0;
        pcVar3 = local_2028;
        do {
          pcVar5 = strstr(pcVar3,param_1);
          if (pcVar5 == (char *)0x0) {
            return pcVar8;
          }
          if ((pcVar5 == local_2028) ||
             (ppuVar6 = __ctype_b_loc(), (int)((uint)(*ppuVar6)[pcVar5[-1]] << 0x1f) < 0)) {
            if (cVar1 == '=') {
              local_202c = (int)*pcVar5;
              pcVar3 = pcVar5 + sVar4;
              if (local_202c == 0) {
LAB_000247c2:
                *pcVar5 = '\0';
                free(__ptr);
                pcVar3 = strdup(pcVar3);
                return pcVar3;
              }
              ppuVar6 = __ctype_b_loc();
              iVar7 = local_202c;
              while (-1 < (int)((uint)(*ppuVar6)[iVar7] << 0x1f)) {
                pcVar5 = pcVar5 + 1;
                iVar7 = (int)*pcVar5;
                if (iVar7 == 0) goto LAB_000247c2;
              }
              *pcVar5 = '\0';
              free(__ptr);
              __ptr = strdup(pcVar3);
              pcVar8 = __ptr;
            }
            else {
              cVar2 = pcVar5[sVar4];
              if (cVar2 == 0) {
                pcVar8 = param_1;
              }
              else {
                ppuVar6 = __ctype_b_loc();
                if (((*ppuVar6)[cVar2] & 1) != 0) {
                  pcVar8 = param_1;
                }
              }
            }
          }
          pcVar3 = pcVar5 + 1;
          if (pcVar5[1] == '\0') {
            return pcVar8;
          }
        } while( true );
      }
    }
  }
  return (char *)0x0;
}
