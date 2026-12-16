// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000986b4、FUN_0009d29a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b1b0
// 地址：0x8b1b0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b1b0(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_b8 [4];
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  int local_ac;
  undefined1 auStack_a8 [36];
  undefined4 local_84;
  undefined1 *local_7c;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 **local_54;

  if (param_2 == 0) {
    param_1 = local_b4;
    local_ac = 0;
  }
  else {
    local_ac = param_2 + -1;
  }
  local_b0 = param_1;
  FUN_0008b6e8(auStack_a8,0,0x90);
  local_84 = 0x9d3eb;
  local_54 = &local_b0;
  local_5c = 0xffffffff;
  local_58 = 0xffffffff;
  if (param_2 < 0) {
    local_7c = auStack_b8;
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x4b;
    uVar2 = 0xffffffff;
  }
  else {
    local_7c = auStack_b8;
    *param_1 = 0;
    uVar2 = FUN_0009d29a(auStack_a8,param_3,param_4);
  }
  return uVar2;
}
