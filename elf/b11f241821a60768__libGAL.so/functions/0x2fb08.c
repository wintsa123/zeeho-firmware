// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa9c、FUN_0002fad0、FUN_00029818、FUN_0002fa60、gcoOS_DebugStatus2Name，操作全局量 DAT_00055550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fb08
// 地址：0x2fb08
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002fb08(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  DAT_00055550 = DAT_00055550 + 1;
  if (((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0xa8) == 0)) ||
     (*(int *)(param_1 + 0x7f4) != 0)) {
    local_2c = 0xd;
  }
  else {
    local_2c = FUN_0002fa9c(param_2,&local_28);
    if (-1 < local_2c) {
      local_2c = FUN_0002fa9c(param_3,&local_24);
      if (-1 < local_2c) {
        local_2c = FUN_0002fad0(param_4,&local_20);
        if (-1 < local_2c) {
          local_2c = FUN_0002fa9c(param_5,&local_1c);
          if (-1 < local_2c) {
            local_2c = FUN_00029818(param_1,0x12d0,
                                    (local_1c & 1) << 0x14 |
                                    (local_24 & 1) << 4 | (local_20 & 3) << 8 | local_28 & 1);
            if ((-1 < local_2c) && (param_4 != 0)) {
              local_2c = FUN_0002fa60(param_1,param_6);
            }
          }
        }
      }
    }
  }
  gcoOS_DebugStatus2Name(local_2c);
  DAT_00055550 = DAT_00055550 + 1;
  return local_2c;
}
