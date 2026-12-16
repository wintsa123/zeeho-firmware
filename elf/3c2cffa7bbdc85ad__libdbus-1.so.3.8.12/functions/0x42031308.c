// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_42030fa0、getsockname、__errno_location，操作全局量 LAB_42031384，根据条件分支处理，返回处理结果。
// 名称：FUN_42031308
// 地址：0x42031308
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42031308(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  socklen_t local_a4;
  sockaddr local_a0 [8];

  memset(local_a0,0,0x80);
  local_a4 = 0x80;
  if (param_2 == 10 || (param_2 & 0xfffffffd) == 0) {
    uVar1 = FUN_42030fa0(param_1,param_3,param_4);
    if ((int)uVar1 < 1) {
      return uVar1;
    }
    iVar2 = getsockname(param_1,local_a0,&local_a4);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      return -*piVar3;
    }
    if (1 < local_a4) {
      uVar1 = (uint)local_a0[0].sa_family;
      if (((uVar1 & 0xfffffff7) != 2) || ((0 < (int)param_2 && (uVar1 != param_2)))) {
        return 0;
      }
      if (param_5 == 0) {
        return 1;
      }
      if (uVar1 == 2) {
        if (0xf < local_a4) goto LAB_42031384;
      }
      else if (0x1b < local_a4) {
LAB_42031384:
        return (uint)(local_a0[0].sa_data._0_2_ == (ushort)(param_5 << 8 | param_5 >> 8));
      }
    }
  }
  return 0xffffffea;
}
