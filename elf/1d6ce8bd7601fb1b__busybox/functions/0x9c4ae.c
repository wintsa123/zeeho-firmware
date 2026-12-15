// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c4ae
// 地址：0x9c4ae
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009c4ae(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int local_20;
  uint local_1c;
  int *local_18;
  uint uStack_14;

  uStack_14 = param_1[0xc];
  local_18 = (int *)param_1[0xb];
  local_1c = param_3;
  if (uStack_14 != 0) {
    local_1c = param_3 - 1;
  }
  if (local_1c == 0) {
    software_interrupt(0);
    piVar2 = local_18;
    uVar1 = uStack_14;
  }
  else {
    software_interrupt(0);
    piVar2 = &local_20;
    uVar1 = 2;
  }
  local_20 = param_2;
  uVar1 = FUN_000850cc(param_1[0xf],piVar2,uVar1);
  if ((int)uVar1 < 1) {
    if (uVar1 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 0x20;
    }
    *param_1 = *param_1 | uVar1;
    uVar1 = 0;
  }
  else if (local_1c < uVar1) {
    puVar3 = (undefined1 *)param_1[0xb];
    param_1[2] = (uint)(puVar3 + (uVar1 - local_1c));
    param_1[1] = (uint)puVar3;
    uVar1 = param_3;
    if (param_1[0xc] != 0) {
      param_1[1] = (uint)(puVar3 + 1);
      *(undefined1 *)(param_2 + param_3 + -1) = *puVar3;
    }
  }
  return uVar1;
}
