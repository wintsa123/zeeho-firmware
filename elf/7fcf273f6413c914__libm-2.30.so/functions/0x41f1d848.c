// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3e488、FUN_41f3ecec、FUN_41f3e6b8、FUN_41f3e578、FUN_41f3e614，操作全局量 DAT_41f46e28、DAT_41f46e50，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f1d848
// 地址：0x41f1d848
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f1d848(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *local_4dc;
  undefined4 *local_4d0;
  double local_4c8;
  double local_4c0;
  undefined1 auStack_4b4 [164];
  undefined1 auStack_410 [164];
  undefined1 auStack_36c [164];
  undefined1 auStack_2c8 [164];
  undefined1 auStack_224 [164];
  undefined1 auStack_180 [164];
  undefined1 auStack_dc [168];

  uVar1 = 6;
  local_4dc = &DAT_41f46e28;
  local_4d0 = (undefined4 *)&DAT_41f46e50;
  while( true ) {
    FUN_41f3e488(auStack_4b4,uVar1);
    FUN_41f3e488(auStack_410,uVar1);
    FUN_41f3ecec(auStack_410,auStack_4b4,auStack_36c,uVar1);
    uVar2 = *local_4dc;
    local_4dc = local_4dc + 1;
    FUN_41f3e488((int)uVar2,auStack_dc,uVar1);
    FUN_41f3e6b8(auStack_36c,auStack_dc,auStack_180,uVar1);
    FUN_41f3e578(auStack_36c,auStack_180,auStack_2c8,uVar1);
    FUN_41f3e614(auStack_36c,auStack_180,auStack_224,uVar1);
    FUN_41f3e154(auStack_2c8,&local_4c8,uVar1);
    FUN_41f3e154(auStack_224,&local_4c0,uVar1);
    if ((local_4c8 == local_4c0) || (local_4dc == (undefined8 *)&DAT_41f46e50)) break;
    local_4d0 = local_4d0 + 1;
    uVar1 = *local_4d0;
  }
  return;
}
