// 功能：实现 __gnu_satfracthqdq2：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d5822，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthqdq2
// 地址：0x420d57f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfracthqdq2(short param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar3 = uVar1 >> 0x10 | uVar2 << 0x10;
  uVar2 = uVar2 << 0x10 | uVar2 >> 0x10;
  if ((int)uVar2 < (int)(uint)(uVar3 == 0)) {
    uVar5 = uVar1 >> 0x1f;
    iVar6 = uVar1 * 0x10000;
    if (uVar3 != 0 || uVar2 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar3 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar3 != 0xffffffff)))) {
        uVar4 = 0;
        bVar7 = iVar6 == 0;
        if (-1 < iVar6) {
          bVar7 = (uVar3 & uVar2) == 0xffffffff;
        }
        if (bVar7) {
          iVar6 = -0x80000000;
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
        iVar6 = -0x80000000;
      }
      goto LAB_420d5822;
    }
  }
  uVar4 = 0xffffffff;
  iVar6 = 0x7fffffff;
LAB_420d5822:
  return CONCAT44(iVar6,uVar4);
}
