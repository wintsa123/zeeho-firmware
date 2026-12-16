// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getuid、builtin_strncpy、FUN_00016930、close，使用字符串 "adbd is already running"，根据条件分支处理。
// 名称：FUN_0001adbc
// 地址：0x1adbc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001adbc(int param_1)

{
  __uid_t _Var1;
  short local_d0;
  char local_74 [24];
  uint local_5c;
  char acStack_58 [4];
  uint local_54;
  char acStack_50 [64];

  _Var1 = getuid();
  if (_Var1 == 0) {
    builtin_strncpy(local_74,"adbd is already running ",0x18);
    local_5c._0_1_ = 'a';
    local_5c._1_1_ = 's';
    local_5c._2_1_ = ' ';
    local_5c._3_1_ = 'r';
    builtin_strncpy(acStack_58,"oot\n",4);
    local_54 = local_54 & 0xffffff00;
    FUN_00016930(param_1,local_74,0x20);
    close(param_1);
    return;
  }
  if (local_d0 == 0x31) {
    builtin_strncpy(local_74,"restarting adbd as root\n",0x18);
    local_5c = local_5c & 0xffffff00;
    FUN_00016930(param_1,local_74,0x18);
    close(param_1);
    return;
  }
  builtin_strncpy(local_74,"adbd cannot run as root ",0x18);
  local_5c._0_1_ = 'i';
  local_5c._1_1_ = 'n';
  local_5c._2_1_ = ' ';
  local_5c._3_1_ = 'p';
  builtin_strncpy(acStack_58,"rodu",4);
  local_54._0_1_ = 'c';
  local_54._1_1_ = 't';
  local_54._2_1_ = 'i';
  local_54._3_1_ = 'o';
  builtin_strncpy(acStack_50,"n builds\n",10);
  FUN_00016930(param_1,local_74,0x2d);
  close(param_1);
  return;
}
