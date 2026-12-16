// 功能：实现 WebRtcSpl_DownsampleBy2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0x2fa7、0xffff。
// 名称：WebRtcSpl_DownsampleBy2
// 地址：0x28ee4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_DownsampleBy2(short *param_1,int param_2,int param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  int local_34;
  undefined2 *local_30;

  iVar6 = param_4[3];
  iVar5 = param_4[7];
  local_30 = (undefined2 *)(param_3 + -2);
  iVar7 = *param_4;
  iVar11 = param_4[1];
  iVar10 = param_4[4];
  iVar12 = param_4[2];
  iVar14 = param_4[6];
  iVar15 = param_4[5];
  for (local_34 = param_2 >> 1; 0 < local_34; local_34 = (int)(short)((short)local_34 + -1)) {
    sVar1 = *param_1;
    uVar3 = sVar1 * 0x400 - iVar11;
    iVar8 = ((int)uVar3 >> 0x10) * 0x2fa7 + iVar7 + ((uVar3 & 0xffff) * 0x2fa7 >> 0x10);
    uVar3 = iVar8 - iVar12;
    iVar9 = ((int)uVar3 >> 0x10) * 0x925f + iVar11 + ((uVar3 & 0xffff) * 0x925f >> 0x10);
    uVar3 = iVar9 - iVar6;
    sVar2 = param_1[1];
    iVar6 = ((int)uVar3 >> 0x10) * 0xeb5f + iVar12 + ((uVar3 & 0xffff) * 0xeb5f >> 0x10);
    uVar3 = sVar2 * 0x400 - iVar15;
    iVar4 = ((int)uVar3 >> 0x10) * 0xcd4 + iVar10 + ((uVar3 & 0xffff) * 0xcd4 >> 0x10);
    uVar3 = iVar4 - iVar14;
    iVar15 = ((int)uVar3 >> 0x10) * 0x5f79 + iVar15 + ((uVar3 & 0xffff) * 0x5f79 >> 0x10);
    uVar3 = iVar15 - iVar5;
    iVar5 = ((int)uVar3 >> 0x10) * 0xc178 + iVar14 + ((uVar3 & 0xffff) * 0xc178 >> 0x10);
    iVar11 = iVar6 + iVar5 + 0x400;
    iVar7 = iVar11 >> 0xb;
    if (iVar11 < 0x4000000) {
      if (iVar7 < -0x8000) {
        uVar13 = 0x8000;
      }
      else {
        uVar13 = (undefined2)iVar7;
      }
    }
    else {
      uVar13 = 0x7fff;
    }
    local_30 = local_30 + 1;
    *local_30 = uVar13;
    iVar7 = (int)sVar1 << 10;
    iVar11 = iVar8;
    iVar10 = (int)sVar2 << 10;
    iVar12 = iVar9;
    iVar14 = iVar15;
    iVar15 = iVar4;
    param_1 = param_1 + 2;
  }
  *param_4 = iVar7;
  param_4[1] = iVar11;
  param_4[2] = iVar12;
  param_4[3] = iVar6;
  param_4[4] = iVar10;
  param_4[5] = iVar15;
  param_4[6] = iVar14;
  param_4[7] = iVar5;
  return;
}
