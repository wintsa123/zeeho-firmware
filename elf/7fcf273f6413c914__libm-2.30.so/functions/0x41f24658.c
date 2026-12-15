// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3e488、FUN_41f3f408、FUN_41f3e6b8、FUN_41f3e578、FUN_41f3e614，操作全局量 DAT_41f51c00、DAT_41f51c20，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f24658
// 地址：0x41f24658
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f24658(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *local_428;
  undefined4 *local_420;
  double local_418;
  double local_410;
  undefined1 auStack_408 [164];
  undefined1 auStack_364 [164];
  undefined1 auStack_2c0 [164];
  undefined1 auStack_21c [164];
  undefined1 auStack_178 [164];
  undefined1 auStack_d4 [168];

  uVar1 = 6;
  local_428 = &DAT_41f51c00;
  local_420 = (undefined4 *)&DAT_41f51c20;
  while( true ) {
    FUN_41f3e488(auStack_408,uVar1);
    FUN_41f3f408(auStack_408,auStack_364,uVar1);
    uVar2 = *local_428;
    local_428 = local_428 + 1;
    FUN_41f3e488((int)uVar2,auStack_178,uVar1);
    FUN_41f3e6b8(auStack_364,auStack_178,auStack_21c,uVar1);
    FUN_41f3e578(auStack_364,auStack_21c,auStack_d4,uVar1);
    FUN_41f3e614(auStack_364,auStack_21c,auStack_2c0,uVar1);
    FUN_41f3e154(auStack_d4,&local_418,uVar1);
    FUN_41f3e154(auStack_2c0,&local_410,uVar1);
    if ((local_418 == local_410) || (local_428 == (undefined8 *)&DAT_41f51c20)) break;
    local_420 = local_420 + 1;
    uVar1 = *local_420;
  }
  return;
}
