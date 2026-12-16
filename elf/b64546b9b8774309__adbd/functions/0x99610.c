// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strtoul、strcmp、FUN_000995d8，使用字符串 "MASK:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099610
// 地址：0x99610
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099610(char *param_1)

{
  int iVar1;
  char *local_10;
  ulong local_c;

  iVar1 = strncmp(param_1,"MASK:",5);
  if (iVar1 == 0) {
    if (param_1[5] == '\0') {
      return 0;
    }
    local_c = strtoul(param_1 + 5,&local_10,0);
    if (*local_10 != '\0') {
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_1,"nombstr");
    if (iVar1 == 0) {
      local_c = 0xffffd7ff;
    }
    else {
      iVar1 = strcmp(param_1,"pkix");
      if (iVar1 == 0) {
        local_c = 0xfffffffb;
      }
      else {
        iVar1 = strcmp(param_1,"utf8only");
        if (iVar1 == 0) {
          local_c = 0x2000;
        }
        else {
          iVar1 = strcmp(param_1,"default");
          if (iVar1 != 0) {
            return 0;
          }
          local_c = 0xffffffff;
        }
      }
    }
  }
  FUN_000995d8(local_c);
  return 1;
}
