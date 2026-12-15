// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279b6、FUN_00020326、FUN_000830e4、FUN_00027a16，使用字符串 "v3_skey.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000485ac
// 地址：0x485ac
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000485ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = (undefined4 *)FUN_000279b6(4);
  if (local_c == (undefined4 *)0x0) {
    FUN_00020326(0x22,0x70,0x41,"v3_skey.c",0x56);
    local_c = (undefined4 *)0x0;
  }
  else {
    uVar1 = FUN_000830e4(param_3,&local_10);
    local_c[2] = uVar1;
    if (local_c[2] == 0) {
      FUN_00027a16(local_c);
      local_c = (undefined4 *)0x0;
    }
    else {
      *local_c = local_10;
    }
  }
  return local_c;
}
