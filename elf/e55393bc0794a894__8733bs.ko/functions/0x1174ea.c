// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011739a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001174ea
// 地址：0x1174ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_001174ea(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint local_1c;
  uint local_18;
  int local_14;

  iVar4 = *(int *)(param_1 + 0x104);
  local_14 = 0;
  pcVar5 = *(code **)(iVar4 + 0xdc);
  uVar1 = (**(code **)(iVar4 + 0xd8))(param_1,0x1208);
  (*pcVar5)(param_1,0x1208,uVar1 | 0x2000000);
  local_18 = param_4;
  while( true ) {
    if (local_18 == 0) {
      return 0;
    }
    if (local_18 < *(uint *)(param_1 + 0x110)) {
      local_1c = local_18;
    }
    else {
      local_1c = *(uint *)(param_1 + 0x110);
    }
    iVar2 = FUN_0011739a(param_1,param_3 >> 7 & 0xffff,param_2 + local_14,local_1c);
    if (iVar2 != 0) break;
    sec_fwdl_handshk_cnt = sec_fwdl_handshk_cnt + '\x01';
    (**(code **)(iVar4 + 0xcc))(param_1,0x11fc,sec_fwdl_handshk_cnt);
    do {
      iVar2 = (**(code **)(iVar4 + 200))(param_1,0x11fd);
      iVar3 = (**(code **)(iVar4 + 200))(param_1,0x11fc);
    } while (iVar2 != iVar3);
    local_14 = local_1c + local_14;
    local_18 = local_18 - local_1c;
  }
  return iVar2;
}
