// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0007ef92，使用字符串 "Live Peer List parameter set"，并访问全局量 LAB_0007efd8，根据条件分支处理。
// 名称：FUN_0007efac
// 地址：0x7efac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007efac(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (char *)0x0) {
    return;
  }
  uVar2 = (uint)(byte)param_1[3] | ((byte)param_1[2] & 0xf) << 8;
  if (*param_1 == '\x01') {
    FUN_000204c8(2,"Live Peer List parameter set");
  }
  else {
    if (*param_1 != '\x02') goto LAB_0007efd8;
    FUN_000204c8(2,"Potential Peer List parameter set");
  }
  FUN_000204c8(2,"\tBody Length: %zu",uVar2);
LAB_0007efd8:
  for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 0x10) {
    uVar4 = *(uint *)(param_1 + uVar3 + 0x10);
    uVar1 = FUN_0007ef92();
    FUN_000204c8(2,"\tMember Id: %s  Message Number: %d",uVar1,
                 uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18);
  }
  return;
}
