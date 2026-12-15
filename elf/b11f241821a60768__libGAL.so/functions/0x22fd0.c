// 功能：实现 gcsSURF_NODE_Construct：处理相关业务逻辑；调用 memset、gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcsSURF_NODE_Construct
// 地址：0x22fd0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcsSURF_NODE_Construct
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;

  local_128 = param_6;
  DAT_00055534 = DAT_00055534 + 1;
  local_158[0] = 7;
  local_12c = param_5;
  local_138 = param_2;
  uStack_134 = param_3;
  local_130 = param_4;
  memset(param_1,0,0x48);
  iVar1 = gcoHAL_Call(0,local_158);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055534 = DAT_00055534 + 1;
    return iVar1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  param_1[0xe] = 1;
  param_1[0xf] = local_124;
  param_1[6] = 0xffffffff;
  *param_1 = local_128;
  param_1[0xd] = local_138;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  return 0;
}
