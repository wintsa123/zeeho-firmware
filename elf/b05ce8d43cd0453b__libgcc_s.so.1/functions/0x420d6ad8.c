// 功能：实现 __gnu_satfracthidq：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d6b00，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthidq
// 地址：0x420d6ad8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfracthidq(short param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = (uint)param_1;
  uVar3 = (int)uVar1 >> 0x1f;
  uVar5 = uVar1 >> 1 | uVar3 << 0x1f;
  uVar3 = uVar3 & 0x80000000 | uVar3 >> 1;
  if ((int)uVar3 < (int)(uint)(uVar5 == 0)) {
    uVar6 = uVar1 & 1;
    iVar4 = uVar1 * -0x80000000;
    if (uVar5 != 0 || uVar3 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar3 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar3,-1) != SBORROW4(uVar3 + 1,(uint)(uVar5 != 0xffffffff)))) {
        uVar2 = 0;
        if ((uVar5 & uVar3) == 0xffffffff && iVar4 == 0) {
          iVar4 = -0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        iVar4 = -0x80000000;
      }
      goto LAB_420d6b00;
    }
  }
  uVar2 = 0xffffffff;
  iVar4 = 0x7fffffff;
LAB_420d6b00:
  return CONCAT44(iVar4,uVar2);
}
