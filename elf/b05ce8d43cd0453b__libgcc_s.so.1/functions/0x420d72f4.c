// 功能：实现 __gnu_satfractdida：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d7320，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdida
// 地址：0x420d72f4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdida(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = (uint)((int)param_2 < 0) * -0x80000000 | (uint)((int)param_2 >> 0x1f) >> 1;
  uVar3 = ((int)param_2 >> 0x1f) << 0x1f | param_2 >> 1;
  if ((int)uVar4 < (int)(uint)(uVar3 == 0)) {
    uVar2 = param_2 << 0x1f | param_1 >> 1;
    iVar1 = param_1 << 0x1f;
    uVar5 = param_2 & 1;
    if (uVar3 != 0 || uVar4 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar3 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar3 != 0xffffffff)))) {
        return 0x8000000000000000;
      }
      bVar6 = uVar2 == 0;
      if (param_2 << 0x1f == 0) {
        bVar6 = (uVar3 & uVar4) == 0xffffffff;
      }
      if (bVar6) {
        return 0x8000000000000000;
      }
      goto LAB_420d7320;
    }
  }
  iVar1 = -1;
  uVar2 = 0x7fffffff;
LAB_420d7320:
  return CONCAT44(uVar2,iVar1);
}
