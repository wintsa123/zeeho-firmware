// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f9a2、FUN_00020326、FUN_0002c2a0、FUN_0009b430、FUN_0009c6a4，使用字符串 "cms_lib.c"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0009fa14
// 地址：0x9fa14
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009fa14(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  int local_c;

  if (param_2 == 0) {
    local_10 = FUN_0009f9a2(param_1);
  }
  else {
    local_10 = param_2;
  }
  if (local_10 == 0) {
    FUN_00020326(0x2e,0x6f,0x7f,"cms_lib.c",0x72);
    return 0;
  }
  uVar1 = FUN_0002c2a0(*param_1);
  switch(uVar1) {
  case 0x15:
    return local_10;
  case 0x16:
    local_c = FUN_0009b430(param_1);
    break;
  case 0x17:
    local_c = FUN_0009c6a4(param_1);
    break;
  default:
    FUN_00020326(0x2e,0x6f,0x9c,"cms_lib.c",0x91);
    return 0;
  case 0x19:
    local_c = FUN_000a0cb4(param_1);
    break;
  case 0x1a:
    local_c = FUN_0009cbf2(param_1);
  }
  if (local_c == 0) {
    if (param_2 == 0) {
      FUN_0003d94e(local_10);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0003e098(local_c,local_10);
  }
  return iVar2;
}
