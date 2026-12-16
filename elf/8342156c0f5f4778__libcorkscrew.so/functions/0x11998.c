// 功能：加载 map_info_list。
// 名称：load_map_info_list
// 地址：0x11998
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void * load_map_info_list(int param_1)

{
  bool bVar1;
  FILE *__stream;
  int iVar2;
  ushort **ppuVar3;
  size_t __n;
  undefined4 *puVar4;
  size_t sVar5;
  char *pcVar6;
  byte *__s;
  void *local_1448;
  undefined4 local_143c;
  undefined4 local_1438;
  int local_1434;
  char local_1430;
  char local_142f;
  char local_142e;
  byte abStack_1428 [1024];
  char acStack_1028 [4100];

  snprintf(acStack_1028,0x1000,"/proc/%d/maps",param_1);
  __stream = fopen64(acStack_1028,"r");
  local_1448 = (void *)0x0;
  if (__stream != (FILE *)0x0) {
    local_1448 = (void *)0x0;
    while (pcVar6 = fgets((char *)abStack_1428,0x400,__stream), pcVar6 != (char *)0x0) {
      iVar2 = __isoc99_sscanf(abStack_1428,"%lx-%lx %4s %*x %*x:%*x %*d%n",&local_143c,&local_1438,
                              &local_1430,&local_1434);
      if (iVar2 == 3) {
        ppuVar3 = __ctype_b_loc();
        bVar1 = false;
        __s = abStack_1428 + local_1434;
        iVar2 = local_1434;
        while ((int)((uint)(*ppuVar3)[*__s] << 0x12) < 0) {
          iVar2 = iVar2 + 1;
          bVar1 = true;
          __s = __s + 1;
        }
        if (bVar1) {
          local_1434 = iVar2;
        }
        __n = strlen((char *)__s);
        if ((__n != 0) && (__s[__n - 1] == 10)) {
          __n = __n - 1;
        }
        puVar4 = calloc(1,__n + 0x15);
        if (puVar4 != (void *)0x0) {
          puVar4[1] = local_143c;
          puVar4[2] = local_1438;
          sVar5 = strlen(&local_1430);
          *(bool *)(puVar4 + 3) = sVar5 == 4 && local_1430 == 'r';
          sVar5 = strlen(&local_1430);
          *(bool *)((int)puVar4 + 0xd) = sVar5 == 4 && local_142f == 'w';
          sVar5 = strlen(&local_1430);
          *(bool *)((int)puVar4 + 0xe) = sVar5 == 4 && local_142e == 'x';
          puVar4[4] = 0;
          memcpy(puVar4 + 5,__s,__n);
          *(undefined1 *)((int)puVar4 + __n + 0x14) = 0;
          *puVar4 = local_1448;
          local_1448 = puVar4;
        }
      }
    }
    fclose(__stream);
  }
  return local_1448;
}
