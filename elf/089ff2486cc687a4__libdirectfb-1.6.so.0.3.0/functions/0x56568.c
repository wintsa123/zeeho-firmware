// 功能：实现 dfb_state_init：初始化、分配或创建对象并建立所需关联；调用 memset、dfb_core_world、fusion_id、direct_util_recursive_pthread_mutex_init、dfb_gfxcard_state_init，读写参数对象字段，返回处理结果。
// 名称：dfb_state_init
// 地址：0x56568
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_state_init(void *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  memset(param_1,0,0x338);
  *(undefined4 *)((int)param_1 + 4) = param_2;
  dfb_core_world(param_2);
  uVar1 = fusion_id();
  *(undefined4 *)((int)param_1 + 0x2c) = 0x3f3fffff;
  *(undefined4 *)((int)param_1 + 0x54) = 5;
  *(undefined4 *)((int)param_1 + 0x58) = 6;
  *(undefined4 *)((int)param_1 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(dfb_config + 0x5f8);
  *(undefined4 *)((int)param_1 + 0x120) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x130) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x118) = uVar1;
  *(undefined4 *)((int)param_1 + 0x140) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x2c8) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x2dc) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x144) = 1;
  *(undefined4 *)((int)param_1 + 0xb8) = 1;
  *(undefined4 *)((int)param_1 + 0xbc) = 1;
  *(undefined4 *)((int)param_1 + 0xc0) = 1;
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  *(undefined4 *)((int)param_1 + 0x128) = 0;
  *(undefined4 *)((int)param_1 + 300) = 0;
  *(undefined4 *)((int)param_1 + 0x134) = 0;
  *(undefined4 *)((int)param_1 + 0x138) = 0;
  *(undefined4 *)((int)param_1 + 0x13c) = 0;
  *(undefined4 *)((int)param_1 + 0xb4) = 0;
  *(undefined4 *)((int)param_1 + 0x2cc) = 0;
  *(undefined4 *)((int)param_1 + 0x2d0) = 0;
  *(undefined4 *)((int)param_1 + 0x2d4) = 0;
  *(undefined4 *)((int)param_1 + 0x2d8) = 0;
  *(undefined4 *)((int)param_1 + 0x2e0) = 0;
  *(undefined4 *)((int)param_1 + 0x2e4) = 0;
  *(undefined4 *)((int)param_1 + 0x2e8) = 0;
  *(undefined4 *)((int)param_1 + 0x2ec) = 0;
  *(undefined4 *)((int)param_1 + 0x2f0) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x2f4) = 0;
  *(undefined4 *)((int)param_1 + 0x308) = 0x10000;
  *(undefined4 *)((int)param_1 + 0x31c) = 0x10000;
  direct_util_recursive_pthread_mutex_init((int)param_1 + 0x10);
  *(undefined4 *)((int)param_1 + 0x70) = 0;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined4 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined4 *)((int)param_1 + 0x178) = 0;
  *(undefined4 *)((int)param_1 + 0x17c) = 0;
  *(undefined4 *)((int)param_1 + 0x180) = 0;
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  *(undefined4 *)((int)param_1 + 0x1a0) = 0;
  *(undefined4 *)((int)param_1 + 0x1a4) = 0;
  *(undefined4 *)((int)param_1 + 0x324) = 0;
  dfb_gfxcard_state_init(param_1);
  return 0;
}
