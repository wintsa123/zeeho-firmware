// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、av_aes_crypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000967e0
// 地址：0x967e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000967e0(undefined4 param_1,undefined4 *param_2,byte param_3,void *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_48;
  undefined3 uStack_44;
  byte local_41;
  undefined4 uStack_40;
  undefined2 local_3c;
  ushort local_3a;
  byte abStack_38 [20];

  uStack_40 = param_2[2];
  local_3c = *(undefined2 *)(param_2 + 3);
  local_48 = *param_2;
  pbVar3 = (byte *)((int)param_4 + -1);
  local_41 = (byte)((uint)param_2[1] >> 0x18);
  iVar5 = 0;
  uVar4 = 0;
  _uStack_44 = CONCAT13(local_41 ^ param_3,(int3)param_2[1]);
  memset(param_4,0,param_5);
  local_3a = 0;
  av_aes_crypt(param_1,abStack_38,&local_48,1,0,0);
  iVar1 = 0;
  while( true ) {
    do {
      iVar5 = iVar5 + 1;
      iVar2 = iVar1 + 1;
      pbVar3 = pbVar3 + 1;
      *pbVar3 = *pbVar3 ^ abStack_38[iVar1];
      iVar1 = iVar2;
    } while (iVar5 < (int)param_5 && iVar2 < 0x10);
    uVar4 = uVar4 + 1;
    local_3a = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    if ((int)param_5 <= iVar5) break;
    av_aes_crypt(param_1,abStack_38,&local_48,1,0,0);
    iVar1 = 0;
  }
  return;
}
