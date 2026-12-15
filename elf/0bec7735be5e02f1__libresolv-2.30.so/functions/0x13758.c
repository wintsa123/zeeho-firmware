// 功能：实现 __loc_ntoa：处理相关业务逻辑；调用 builtin_strncpy、FUN_0001262c、strdup、sprintf、free，使用字符串 "; error: unknown LOC RR version"，并访问全局量 DAT_0002c1e8，根据条件分支处理。
// 名称：__loc_ntoa
// 地址：0x13758
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * __loc_ntoa(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uchar param6;
  uint uVar7;
  uint uVar8;
  uchar param11;
  uint uVar9;
  int iVar10;
  bool bVar11;
  int local_4c;

  if (param_2 == (char *)0x0) {
    param_2 = (char *)&DAT_0002c1e8;
  }
  if (*param_1 != '\0') {
    builtin_strncpy(param_2,"; error: unknown LOC RR version",0x20);
    return param_2;
  }
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar9 = *(uint *)(param_1 + 4);
  uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar7 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
          ) + 0x80000000;
  if (uVar8 < 10000000) {
    local_4c = 10000000 - uVar8;
    iVar10 = -1;
  }
  else {
    local_4c = uVar8 - 10000000;
    iVar10 = 1;
  }
  if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
    param6 = 'S';
  }
  else {
    param6 = 'N';
  }
  uVar8 = *(uint *)(param_1 + 8);
  cVar2 = param_1[2];
  cVar1 = param_1[3];
  uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
          ) + 0x80000000;
  bVar11 = (int)uVar8 < 0;
  if (bVar11) {
    uVar8 = -uVar8;
  }
  uVar9 = (uVar7 / 1000) / 0x3c;
  if (bVar11) {
    param11 = 'W';
  }
  else {
    param11 = 'E';
  }
  uVar6 = (uVar8 / 1000) / 0x3c;
  pcVar3 = (char *)FUN_0001262c(param_1[1]);
  pcVar3 = strdup(pcVar3);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "?";
  }
  pcVar4 = (char *)FUN_0001262c(cVar2);
  pcVar4 = strdup(pcVar4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "?";
  }
  pcVar5 = (char *)FUN_0001262c(cVar1);
  pcVar5 = strdup(pcVar5);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "?";
  }
  sprintf(param_2,"%d %.2d %.2d.%.3d %c %d %.2d %.2d.%.3d %c %d.%.2dm %sm %sm %sm",uVar9 / 0x3c,
          uVar9 % 0x3c,(uVar7 / 1000) % 0x3c,uVar7 % 1000,param6,uVar6 / 0x3c,uVar6 % 0x3c,
          (uVar8 / 1000) % 0x3c,uVar8 % 1000,param11,iVar10 * (local_4c / 100),local_4c % 100,pcVar3
          ,pcVar4,pcVar5);
  if (pcVar3 != "?") {
    free(pcVar3);
  }
  if (pcVar4 != "?") {
    free(pcVar4);
  }
  if (pcVar5 != "?") {
    free(pcVar5);
  }
  return param_2;
}
