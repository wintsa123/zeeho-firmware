// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41502866、FUN_41502778、FUN_41502784、FUN_41502788、FUN_415027d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4150288c
// 地址：0x4150288c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150288c(undefined4 param_1,int *param_2,int *param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28 [2];
  uint local_20;
  uint local_1c;

  local_20 = param_4;
  local_1c = param_5;
  local_28[0] = param_1;
  iVar1 = FUN_41502866(1);
  uVar2 = FUN_41502778(local_28[0]);
  local_1c = uVar2 & 0xfffff;
  FUN_41502784(local_28,uVar2 & 0x7fffffff);
  uVar2 = FUN_41502778(local_28[0]);
  uVar2 = uVar2 >> 0x14;
  if (uVar2 != 0) {
    local_1c = local_1c | 0x100000;
  }
  local_20 = FUN_41502788();
  if (local_20 == 0) {
    iVar6 = 1;
    iVar4 = FUN_415027d4(&local_1c);
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(uint *)(iVar1 + 0x14) = local_1c;
    uVar3 = iVar4 + 0x20;
  }
  else {
    uVar3 = FUN_415027d4(&local_20);
    if (uVar3 == 0) {
      *(uint *)(iVar1 + 0x14) = local_20;
    }
    else {
      uVar5 = local_1c << (0x20 - uVar3 & 0xff);
      local_1c = local_1c >> (uVar3 & 0xff);
      *(uint *)(iVar1 + 0x14) = uVar5 | local_20;
    }
    *(uint *)(iVar1 + 0x18) = local_1c;
    if (local_1c == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
    *(int *)(iVar1 + 0x10) = iVar6;
  }
  if (uVar2 == 0) {
    *param_2 = uVar3 - 0x432;
    iVar4 = FUN_41502794(*(undefined4 *)(iVar1 + iVar6 * 4 + 0x10));
    *param_3 = iVar6 * 0x20 - iVar4;
  }
  else {
    *param_2 = (uVar2 - 0x433) + uVar3;
    *param_3 = 0x35 - uVar3;
  }
  return iVar1;
}
