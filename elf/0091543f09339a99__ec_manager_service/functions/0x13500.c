// 功能：std::vector<std::string> 的 _M_realloc_insert 实现：在 vector 末尾追加字符串，容量不足时扩容、移动旧元素并释放旧缓冲区。
// 名称：FUN_00013500
// 地址：0x13500
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013500(undefined4 *param_1,string *param_2)

{
  string *psVar1;
  string *this;
  string *extraout_r1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  string *psVar4;
  uint uVar5;
  uint uVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  string *psVar10;

  psVar4 = (string *)param_1[1];
  if (psVar4 != (string *)param_1[2]) {
    std::__cxx11::string::string(psVar4,param_2);
    param_1[1] = param_1[1] + 0x18;
    return;
  }
  psVar8 = (string *)*param_1;
  psVar9 = (string *)param_1[1];
  uVar2 = 0x5555555;
  uVar3 = ((int)psVar9 - (int)psVar8 >> 3) * -0x55555555;
  psVar7 = psVar4;
  if (uVar3 == 0x5555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar7 = extraout_r1;
    uVar2 = extraout_r2;
    uVar3 = extraout_r3;
  }
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar5 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar2;
  }
  else {
    if (uVar6 == 0) {
      psVar1 = (string *)0x0;
      goto LAB_00013454;
    }
    if (uVar2 <= uVar6) {
      uVar6 = uVar2;
    }
  }
  psVar1 = operator_new(uVar6 * 0x18);
LAB_00013454:
  std::__cxx11::string::string(psVar1 + ((int)psVar7 - (int)psVar8),param_2);
  this = psVar1;
  for (psVar10 = psVar8; psVar4 != psVar10; psVar10 = psVar10 + 0x18) {
    std::__cxx11::string::string(this,psVar10);
    std::__cxx11::string::_M_dispose();
    this = this + 0x18;
  }
  uVar2 = ((uint)((int)psVar7 - (int)psVar8) >> 3) * 0xaaaaaab & 0x1fffffff;
  psVar4 = psVar1 + uVar2 * 0x18 + 0x18;
  for (psVar7 = psVar8 + uVar2 * 0x18; psVar7 != psVar9; psVar7 = psVar7 + 0x18) {
    std::__cxx11::string::string(psVar4,psVar7);
    std::__cxx11::string::_M_dispose();
    psVar4 = psVar4 + 0x18;
  }
  if (psVar8 != (string *)0x0) {
    operator_delete(psVar8);
  }
  *param_1 = psVar1;
  param_1[1] = psVar1 + uVar2 * 0x18 + 0x18 +
               (((uint)((int)psVar7 - (int)(psVar8 + uVar2 * 0x18)) >> 3) * 0xaaaaaab & 0x1fffffff)
               * 0x18;
  param_1[2] = psVar1 + uVar6 * 0x18;
  return;
}
