// 功能：将十六进制字符串解析为64位整数：逐字符查十六进制查找表，检查字符值小于给定基数后做64位累乘/累加并处理溢出，把结果写入输出并返回状态。
// 名称：FUN_0055f860
// 地址：0x55f860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055f860(uint param_1,int param_2,undefined8 *param_3,byte param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 local_28;
  byte local_1a;
  byte local_19;
  int local_18;
  uint local_14;

  local_28 = 0;
  *param_3 = 0;
  if (param_1 == 0) {
    uVar1 = FUN_0055ad98(0x22);
  }
  else {
    local_18 = aws_lookup_table_hex_to_num_get();
    local_14 = 0;
    while( true ) {
      if (param_1 <= local_14) break;
      local_19 = *(byte *)(local_14 + param_2);
      local_1a = *(byte *)((uint)local_19 + local_18);
      if (param_4 <= local_1a) {
        uVar1 = FUN_0055ad98(0x22);
        return uVar1;
      }
      iVar2 = FUN_0055ae36((undefined4)local_28,local_28._4_4_,param_4,0,&local_28);
      if (iVar2 != 0) {
        uVar1 = FUN_0055ad98(5);
        return uVar1;
      }
      iVar2 = FUN_0055af84((undefined4)local_28,local_28._4_4_,local_1a,0,&local_28);
      if (iVar2 != 0) {
        uVar1 = FUN_0055ad98(5);
        return uVar1;
      }
      local_14 = local_14 + 1;
    }
    *(undefined4 *)param_3 = (undefined4)local_28;
    *(undefined4 *)((int)param_3 + 4) = local_28._4_4_;
    uVar1 = 0;
  }
  return uVar1;
}
