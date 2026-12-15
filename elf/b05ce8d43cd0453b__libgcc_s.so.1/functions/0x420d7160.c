// 功能：实现 __gnu_satfractdidq：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d7186，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdidq
// 地址：0x420d7160
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdidq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar2 = param_1 >> 1 | param_2 << 0x1f;
  uVar1 = ((int)param_2 >> 0x1f) * -0x80000000 | param_2 >> 1;
  if ((int)uVar1 < (int)(uint)(uVar2 == 0)) {
    uVar4 = param_1 & 1;
    iVar5 = param_1 * -0x80000000;
    if (uVar2 != 0 || uVar1 != 0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if ((int)((uVar1 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar1,-1) != SBORROW4(uVar1 + 1,(uint)(uVar2 != 0xffffffff)))) {
        uVar3 = 0;
        if ((uVar2 & uVar1) == 0xffffffff && iVar5 == 0) {
          iVar5 = -0x80000000;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
        iVar5 = -0x80000000;
      }
      goto LAB_420d7186;
    }
  }
  uVar3 = 0xffffffff;
  iVar5 = 0x7fffffff;
LAB_420d7186:
  return CONCAT44(iVar5,uVar3);
}
