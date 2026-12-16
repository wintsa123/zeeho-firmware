// 功能：实现 rtw_aid_alloc：初始化、分配或创建对象并建立所需关联；调用 __aeabi_idivmod、__aeabi_uidivmod，操作全局量 LAB_0004e97e，根据条件分支处理，包含循环遍历。
// 名称：rtw_aid_alloc
// 地址：0x4e920
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ushort rtw_aid_alloc(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  short extraout_r1;
  short extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = (uint)*(ushort *)(param_1 + 0x150c);
  if (uVar5 != 0) {
    uVar1 = *(ushort *)(param_1 + 0x150e);
    iVar6 = *(int *)(param_1 + 0x1508);
    uVar4 = 0;
    while( true ) {
      uVar3 = uVar4 & 0xffff;
      __aeabi_idivmod((uVar1 - 1) + uVar4,uVar5);
      uVar2 = extraout_r1 + 1;
      if (*(int *)(iVar6 + (uVar2 + 0x3fffffff) * 4) == 0) break;
      if (((uint)*(ushort *)(param_1 + 0x151c) <= (uVar3 + 1 & 0xffff)) ||
         (uVar4 = uVar4 + 1, uVar5 <= (uVar4 & 0xffff))) goto LAB_0004e97e;
    }
    if ((uVar3 < uVar5) && (uVar3 < *(ushort *)(param_1 + 0x151c))) {
      *(ushort *)(param_2 + 0x28) = uVar2;
      if (uVar2 == 0) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1508) + (uVar2 + 0x3fffffff) * 4) = param_2;
      if (*(char *)(param_1 + 0x1510) == '\0') {
        return uVar2;
      }
      __aeabi_uidivmod(uVar2,*(undefined2 *)(param_1 + 0x150c));
      *(short *)(param_1 + 0x150e) = extraout_r1_00 + 1;
      return uVar2;
    }
  }
LAB_0004e97e:
  *(undefined2 *)(param_2 + 0x28) = 0;
  return 0;
}
