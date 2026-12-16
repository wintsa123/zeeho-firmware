// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、SignedSaturate、SignedDoesSaturate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001c28e0
// 地址：0x1c28e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001c28e0(int param_1,int param_2,int param_3,uint param_4,ushort *param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar3 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3364) * param_3 + param_2) * 0xc +
          *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
  uVar5 = (int)*(char *)(iVar3 + 10) >> (param_4 & 0xff) & 1;
  if (uVar5 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
    iVar7 = param_4 * 0xc4 + iVar2;
    iVar2 = iVar2 + param_6 * 0xc4 + param_7 * 4;
    iVar6 = *(int *)(iVar2 + 0x80);
    if (iVar6 == *(int *)(iVar7 + (*(char *)(iVar3 + param_4 + 8) + 0x20) * 4)) {
      *(undefined4 *)param_5 = *(undefined4 *)(iVar3 + param_4 * 4);
      if (iVar6 == 0) {
        iVar2 = *(int *)(iVar2 + 0x40);
        iVar3 = *(int *)(iVar7 + (*(char *)(iVar3 + param_4 + 8) + 0x10) * 4);
        if (iVar3 != iVar2) {
          iVar6 = *(int *)(param_1 + 0x16a4);
          iVar3 = iVar6 - iVar3;
          if (iVar3 == 0) {
            iVar6 = iVar6 - iVar2;
            iVar3 = 0x4000;
          }
          else {
            iVar6 = iVar6 - iVar2;
            uVar4 = iVar3 + 0x80U & 0xffffff00;
            if (uVar4 == 0) {
              iVar2 = (int)(char)iVar3 - (iVar3 * 0x1000000 >> 0x1f) >> 1;
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              iVar3 = FUN_003e7d00(iVar2 + 0x4000,(int)(char)iVar3,0,iVar3,param_4);
            }
            else {
              if (iVar3 < 0) {
                iVar2 = 0x40;
              }
              else {
                iVar2 = 0x3f;
              }
              iVar3 = FUN_003e7d00(iVar2 + 0x4000,iVar3 >> 0x1f ^ 0x7f,uVar4,iVar2,param_4);
            }
          }
          bVar8 = (iVar6 + 0x80U & 0xffffff00) != 0;
          if (bVar8) {
            uVar4 = iVar6 >> 0x1f ^ 0x7f;
          }
          else {
            uVar4 = (uint)(char)iVar6;
          }
          if (bVar8) {
            uVar4 = (uint)(char)uVar4;
          }
          iVar3 = (int)(iVar3 * uVar4 + 0x20) >> 6;
          iVar2 = SignedSaturate(iVar3,0xc);
          SignedDoesSaturate(iVar3,0xc);
          iVar3 = (iVar2 * (short)*param_5 + 0x7f) - (iVar2 * (short)*param_5 >> 0x1f);
          uVar1 = (ushort)((uint)iVar3 >> 8);
          if (((iVar3 >> 8) + 0x8000U & 0xffff0000) != 0) {
            uVar1 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
          }
          *param_5 = uVar1;
          iVar3 = (iVar2 * (short)param_5[1] + 0x7f) - (iVar2 * (short)param_5[1] >> 0x1f);
          if (((iVar3 >> 8) + 0x8000U & 0xffff0000) == 0) {
            uVar1 = (ushort)((uint)iVar3 >> 8);
          }
          else {
            uVar1 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
          }
          param_5[1] = uVar1;
        }
      }
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}
