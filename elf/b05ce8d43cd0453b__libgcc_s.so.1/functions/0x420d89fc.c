// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_420d88a8、memcpy、FUN_420d89bc、FUN_420d9290，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420d89fc
// 地址：0x420d89fc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int FUN_420d89fc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 local_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 local_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined1 auStack_208 [56];
  undefined4 local_1d0;

  local_3e4 = *(undefined4 *)(param_2 + 4);
  uStack_3e0 = *(undefined4 *)(param_2 + 8);
  uStack_3dc = *(undefined4 *)(param_2 + 0xc);
  uStack_3d8 = *(undefined4 *)(param_2 + 0x10);
  pcVar3 = *(code **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  local_3d4 = *(undefined4 *)(param_2 + 0x14);
  uStack_3d0 = *(undefined4 *)(param_2 + 0x18);
  uStack_3cc = *(undefined4 *)(param_2 + 0x1c);
  uStack_3c8 = *(undefined4 *)(param_2 + 0x20);
  local_3c4 = *(undefined4 *)(param_2 + 0x24);
  uStack_3c0 = *(undefined4 *)(param_2 + 0x28);
  uStack_3bc = *(undefined4 *)(param_2 + 0x2c);
  uStack_3b8 = *(undefined4 *)(param_2 + 0x30);
  local_3b4 = *(undefined4 *)(param_2 + 0x34);
  local_3b0 = *(undefined4 *)(param_2 + 0x38);
  uStack_3ac = *(undefined4 *)(param_2 + 0x3c);
  local_3a8 = *(undefined4 *)(param_2 + 0x40);
  local_3e8 = 0;
  while( true ) {
    iVar1 = FUN_420d88a8(param_1,local_3a8);
    uVar5 = param_3 + 9;
    if (iVar1 != 0) {
      local_3a4 = local_3b0;
      iVar2 = (*pcVar3)(1,uVar5 | 0x10,param_1,param_1,&local_3e8,uVar4);
      if (iVar2 == 0) {
        return iVar1;
      }
      return 9;
    }
    *(undefined4 *)(param_1 + 0x14) = local_3a8;
    memcpy(auStack_208,&local_3e8,0x1e0);
    iVar1 = (**(code **)(param_1 + 0x10))(uVar5,param_1,auStack_208);
    local_3a4 = local_1d0;
    iVar2 = (*pcVar3)(1,uVar5,param_1,param_1,&local_3e8,uVar4);
    if (iVar2 != 0) break;
    memcpy(&local_3e8,auStack_208,0x1e0);
    param_3 = 0;
    if (iVar1 != 8) {
      if (iVar1 == 7) {
        FUN_420d89bc(0,local_3a8);
        iVar1 = FUN_420d9290(&local_3e4);
        return *(int *)(iVar1 + 0x44);
      }
      return 9;
    }
  }
  return 9;
}
