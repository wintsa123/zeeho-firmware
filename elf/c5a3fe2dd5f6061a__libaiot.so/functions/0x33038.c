// 功能：实现 core_int2hexstr：处理相关业务逻辑；使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_int2hexstr
// 地址：0x33038
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_int2hexstr(uint param_1,char *param_2,undefined1 *param_3)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  char local_24 [16];

  bVar6 = (int)param_1 < 0;
  if (bVar6) {
    param_1 = -param_1;
  }
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '\0';
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_24[8] = '\0';
  local_24[9] = '\0';
  local_24[10] = '\0';
  local_24[0xb] = '\0';
  uVar4 = 0;
  do {
    uVar3 = uVar4;
    uVar4 = uVar3 + 1 & 0xff;
    local_24[uVar3] = "0123456789abcdef"[param_1 & 0xf];
    bVar1 = 0xf < (int)param_1;
    param_1 = (int)param_1 >> 4;
  } while (bVar1);
  local_24[uVar4] = 'x';
  uVar4 = uVar3 + 3 & 0xff;
  local_24[uVar3 + 2 & 0xff] = '0';
  if (bVar6) {
    local_24[uVar4] = '-';
    uVar4 = uVar3 + 4 & 0xff;
  }
  pcVar2 = param_2 + (uVar4 - 1 & 0xff) + 1;
  iVar5 = 0;
  do {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = local_24[iVar5];
    iVar5 = iVar5 + 1;
  } while (param_2 != pcVar2);
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)uVar4;
  }
  return 0;
}
