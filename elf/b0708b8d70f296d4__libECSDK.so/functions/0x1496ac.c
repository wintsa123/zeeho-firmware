// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSv4AddrIsRFC1918、mDNSPlatformSendUDP，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001496ac
// 地址：0x1496ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001496ac(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];

  if ((*(int *)(param_1 + 0x1ff8) == 0) ||
     (iVar1 = mDNSv4AddrIsRFC1918(param_1 + 0x1ff8), iVar1 == 0)) {
    return 0;
  }
  local_20 = 0;
  puVar2 = (undefined1 *)((int)&local_24 + 2);
  local_24 = 0;
  local_1c = 0;
  if (param_2 != 0) {
    puVar2 = auStack_18;
    uVar3 = *(undefined4 *)(param_2 + 0x30);
    local_20 = *(undefined4 *)(param_2 + 0x2a);
    local_24 = (uint)*(byte *)(param_2 + 0x28) << 8;
    local_1c._3_1_ = (undefined1)uVar3;
    local_1c._0_3_ =
         CONCAT12((char)((uint)uVar3 >> 8),
                  CONCAT11((char)((uint)uVar3 >> 0x10),(char)((uint)uVar3 >> 0x18)));
  }
  uVar3 = mDNSPlatformSendUDP(param_1,&local_24,puVar2,0,0,param_1 + 0x1ff4,0xe714);
  return uVar3;
}
