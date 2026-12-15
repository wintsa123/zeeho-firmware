// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41d974ec
// 地址：0x41d974ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41d974ec(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_130;
  uint local_12c;
  code *local_128;
  undefined1 auStack_124 [128];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];

  puVar2 = &local_130;
  puVar3 = param_3;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
      puVar2 = (undefined4 *)0x0;
    }
  }
  else {
    local_130 = *param_2;
    memcpy(auStack_124,param_2 + 1,0x80);
    local_12c = param_2[0x21];
    if ((int)(local_12c << 5) < 0) {
      local_128 = (code *)param_2[0x22];
    }
    else {
      if ((int)(local_12c << 0x1d) < 0) {
        local_128 = __default_rt_sa_restorer;
      }
      else {
        local_128 = __default_sa_restorer;
      }
      local_12c = local_12c | 0x4000000;
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
    }
  }
  uVar1 = FUN_41d88d10(param_1,puVar2,puVar3,8);
  if (0xfffff000 < uVar1) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar4) = -uVar1;
    return 0xffffffff;
  }
  uVar5 = ~uVar1 >> 0x1f;
  if (param_3 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    *param_3 = local_a4;
    memcpy(param_3 + 1,auStack_98,0x80);
    param_3[0x21] = local_a0;
    param_3[0x22] = uStack_9c;
  }
  return uVar1;
}
