// 功能：实现 WebRtcSpl_GetScalingSquare：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff0000、0xff00、0xffff8000。
// 名称：WebRtcSpl_GetScalingSquare
// 地址：0x27f00
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_GetScalingSquare(short *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;

  if ((param_3 & 0xffff0000) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x10;
  }
  if ((param_3 >> uVar5 & 0xff00) != 0) {
    uVar5 = uVar5 + 8;
  }
  if ((param_3 >> uVar5 & 0xf0) != 0) {
    uVar5 = uVar5 + 4;
  }
  if ((param_3 >> uVar5 & 0xc) != 0) {
    uVar5 = uVar5 + 2;
  }
  if ((int)((param_3 >> uVar5) << 0x1e) < 0) {
    uVar5 = uVar5 + 1;
  }
  iVar1 = -1;
  if ((int)((param_3 >> uVar5) << 0x1f) < 0) {
    uVar5 = uVar5 + 1;
  }
  while (0 < param_2) {
    psVar6 = param_1 + 1;
    iVar2 = (int)*param_1;
    param_2 = param_2 + -1;
    if (iVar2 < 1) {
      iVar2 = (int)-*param_1;
    }
    param_1 = psVar6;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  }
  uVar3 = iVar1 * iVar1;
  if ((int)uVar3 < 1) {
    uVar3 = ~uVar3;
  }
  if ((uVar3 & 0xffff8000) == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = 0;
  }
  if ((uVar3 << uVar4 & 0xff800000) == 0) {
    uVar4 = uVar4 + 8;
  }
  if ((uVar3 << uVar4 & 0xf8000000) == 0) {
    uVar4 = uVar4 + 4;
  }
  if ((uVar3 << uVar4 & 0xe0000000) == 0) {
    uVar4 = uVar4 + 2;
  }
  if ((uVar3 << uVar4 & 0xc0000000) == 0) {
    uVar4 = uVar4 + 1;
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    if (uVar5 < uVar4) {
      iVar2 = 0;
    }
    else {
      iVar2 = uVar5 - uVar4;
    }
  }
  return iVar2;
}
