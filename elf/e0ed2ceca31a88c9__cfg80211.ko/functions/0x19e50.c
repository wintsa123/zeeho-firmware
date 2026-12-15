// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put、jiffies_to_msecs，操作全局量 LAB_00019ed6、LAB_0001a03a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019e50
// 地址：0x19e50
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00019e50(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_1c [2];

  if ((param_3 == 0) && ((*(uint *)(param_2 + 8) & 0x1800) != 0)) {
LAB_00019ed6:
    uVar2 = 0;
  }
  else {
    local_1c[0] = (uint)*(ushort *)(param_2 + 4);
    iVar1 = nla_put(param_1,1,4,local_1c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 8);
      if (iVar1 << 0x1f < 0) {
        iVar1 = nla_put(param_1,2,0,0);
        if (iVar1 != 0) goto LAB_0001a03a;
        iVar1 = *(int *)(param_2 + 8);
      }
      if (iVar1 << 0x1e < 0) {
        iVar1 = nla_put(param_1,3,0);
        if ((iVar1 != 0) || (iVar1 = nla_put(param_1,4,0,0), iVar1 != 0)) goto LAB_0001a03a;
        iVar1 = *(int *)(param_2 + 8);
      }
      if (iVar1 << 0x1c < 0) {
        iVar1 = nla_put(param_1,5,0);
        if (iVar1 == 0) {
          if (param_3 == 0) goto LAB_00019eba;
          uVar3 = jiffies_to_msecs(jiffies - *(int *)(param_2 + 0x2c));
          local_1c[0] = *(uint *)(param_2 + 0x28);
          iVar1 = nla_put(param_1,7,4,local_1c);
          if ((iVar1 == 0) &&
             (local_1c[0] = uVar3, iVar1 = nla_put(param_1,8,4,local_1c), iVar1 == 0)) {
            local_1c[0] = *(uint *)(param_2 + 0x30);
            iVar1 = nla_put(param_1,0xd,4,local_1c);
            if (iVar1 == 0) {
              iVar1 = *(int *)(param_2 + 8);
              goto joined_r0x00019e8e;
            }
          }
        }
      }
      else {
        if (param_3 != 0) {
joined_r0x00019e8e:
          if (iVar1 << 0x1a < 0) {
            iVar1 = nla_put(param_1,9,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x1b < 0) {
            iVar1 = nla_put(param_1,10,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x18 < 0) {
            iVar1 = nla_put(param_1,0xb,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x17 < 0) {
            iVar1 = nla_put(param_1,0xc,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x16 < 0) {
            iVar1 = nla_put(param_1,0xe,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x15 < 0) {
            iVar1 = nla_put(param_1,0xf,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x14 < 0) {
            iVar1 = nla_put(param_1,0x10,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if ((iVar1 << 0x13 < 0) && (iVar1 = nla_put(param_1,0x11,0), iVar1 != 0))
          goto LAB_0001a03a;
        }
LAB_00019eba:
        local_1c[0] = *(int *)(param_2 + 0x10) * 100;
        iVar1 = nla_put(param_1,6,4,local_1c);
        if (iVar1 == 0) goto LAB_00019ed6;
      }
    }
LAB_0001a03a:
    uVar2 = 0xffffff97;
  }
  return uVar2;
}
