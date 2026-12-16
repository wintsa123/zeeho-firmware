// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000992a2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00099106
// 地址：0x99106
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099106(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  local_c = *param_2;
  if (((local_c & 2) != 0) && (iVar1 = FUN_000992a2(param_1), iVar1 == 0)) {
    local_c = local_c & 0xfffffffd;
  }
  if (((local_c & 0x10) != 0) && (0x7f < param_1)) {
    local_c = local_c & 0xffffffef;
  }
  if (((local_c & 4) != 0) && (0xff < param_1)) {
    local_c = local_c & 0xfffffffb;
  }
  if (((local_c & 0x800) != 0) && (0xffff < param_1)) {
    local_c = local_c & 0xfffff7ff;
  }
  if (local_c == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = local_c;
    uVar2 = 1;
  }
  return uVar2;
}
