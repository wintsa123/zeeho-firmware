// 功能：实现 mDNSPosixGetFDSet：查询、读取或获取所需数据；调用 mDNS_Execute、mDNS_TimeNow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mDNSPosixGetFDSet
// 地址：0x147d44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPosixGetFDSet(undefined4 *param_1,uint *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  iVar1 = mDNS_Execute();
  piVar7 = (int *)param_1[0x7f5];
  uVar6 = *(uint *)*param_1;
  if (uVar6 != 0xffffffff) {
    uVar4 = *param_2;
    uVar3 = uVar6 & 0x1f;
    if ((int)uVar4 <= (int)uVar6) {
      *param_2 = uVar6 + 1;
    }
    uVar5 = uVar6 + 0x1f & (int)uVar6 >> 0x20;
    if (uVar6 < uVar4) {
      uVar5 = uVar6;
    }
    if (-1 < (int)-uVar6) {
      uVar3 = -(-uVar6 & 0x1f);
    }
    *(uint *)(param_3 + ((int)uVar5 >> 5) * 4) =
         *(uint *)(param_3 + ((int)uVar5 >> 5) * 4) | 1 << (uVar3 & 0xff);
  }
  for (; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    uVar3 = piVar7[0x52b];
    uVar6 = uVar3 & 0x1f;
    if (uVar3 != 0xffffffff) {
      if ((int)*param_2 <= (int)uVar3) {
        *param_2 = uVar3 + 1;
      }
      uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 + 0x1f;
      }
      if (-1 < (int)-uVar3) {
        uVar6 = -(-uVar3 & 0x1f);
      }
      *(uint *)(param_3 + ((int)uVar4 >> 5) * 4) =
           1 << (uVar6 & 0xff) | *(uint *)(param_3 + ((int)uVar4 >> 5) * 4);
    }
  }
  iVar2 = mDNS_TimeNow(param_1);
  uVar6 = iVar1 - iVar2;
  if ((int)uVar6 < 1) {
    uVar6 = 1;
  }
  iVar2 = (int)uVar6 >> 10;
  iVar1 = (int)((uVar6 & 0x3ff) * 0x3d09) >> 4;
  if ((iVar2 < *param_4) || ((iVar2 == *param_4 && (iVar1 < param_4[1])))) {
    *param_4 = iVar2;
    param_4[1] = iVar1;
    return;
  }
  return;
}
