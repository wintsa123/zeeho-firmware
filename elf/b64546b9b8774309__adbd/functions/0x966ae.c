// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_00020326，使用字符串 "dso_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000966ae
// 地址：0x966ae
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000966ae(int param_1)

{
  if (param_1 != 0) {
    FUN_0002963a(param_1 + 8,1,0x1c,"dso_lib.c",0xbe);
  }
  else {
    FUN_00020326(0x25,0x72,0x43,"dso_lib.c",0xba);
  }
  return param_1 != 0;
}
