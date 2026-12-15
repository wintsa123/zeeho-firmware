// 功能：实现 CpuUsageMultiCore：处理相关业务逻辑；调用 webrtc::CpuLinux::CpuUsageMultiCore、GetData、CARRY4、FUN_00043c58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CpuUsageMultiCore
// 地址：0x42c08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::CpuUsageMultiCore(unsigned int&, unsigned int*&) */

undefined4 __thiscall
webrtc::CpuLinux::CpuUsageMultiCore(CpuLinux *this,uint *param_1,uint **param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 local_38;
  undefined8 local_30;

  *param_2 = *(uint **)(this + 0x28);
  local_38 = 0;
  *param_1 = *(uint *)(this + 0x2c);
  local_30 = 0;
  iVar1 = GetData(this,&local_38,&local_30,(longlong **)(this + 0x24),(longlong **)(this + 0x20));
  if (iVar1 == 0) {
    uVar5 = *(uint *)(this + 0x10);
    iVar1 = *(int *)(this + 0x14);
    uVar10 = (uint)local_38 - *(uint *)(this + 8);
    iVar11 = (local_38._4_4_ - *(int *)(this + 0xc)) - (uint)((uint)local_38 < *(uint *)(this + 8));
    *(uint *)(this + 0x10) = (uint)local_30;
    *(int *)(this + 0x14) = local_30._4_4_;
    uVar6 = (uint)local_30 - uVar5;
    *(uint *)(this + 8) = (uint)local_38;
    *(int *)(this + 0xc) = local_38._4_4_;
    uVar2 = 0;
    if (uVar6 + uVar10 != 0 ||
        ((local_30._4_4_ - iVar1) - (uint)((uint)local_30 < uVar5)) +
        iVar11 + (uint)CARRY4(uVar6,uVar10) != 0) {
      uVar2 = FUN_00043c58((int)((ulonglong)uVar10 * 100),
                           iVar11 * 100 + (int)((ulonglong)uVar10 * 100 >> 0x20));
    }
    puVar9 = *param_2;
    if (puVar9 != (uint *)0x0) {
      for (uVar5 = 0; uVar5 < *(uint *)(this + 0x2c); uVar5 = uVar5 + 1) {
        puVar3 = (uint *)(*(int *)(this + 0x18) + uVar5 * 8);
        uVar13 = *(undefined8 *)(*(int *)(this + 0x24) + uVar5 * 8);
        puVar4 = (uint *)(*(int *)(this + 0x20) + uVar5 * 8);
        uVar10 = (uint)uVar13 - *puVar3;
        iVar1 = ((int)((ulonglong)uVar13 >> 0x20) - puVar3[1]) - (uint)((uint)uVar13 < *puVar3);
        puVar12 = (uint *)(*(int *)(this + 0x1c) + uVar5 * 8);
        uVar7 = *puVar4;
        uVar8 = puVar4[1];
        uVar15 = *(undefined8 *)puVar12;
        *(undefined8 *)puVar3 = uVar13;
        uVar14 = (uint)uVar15;
        uVar6 = puVar4[1];
        *puVar12 = *puVar4;
        puVar12[1] = uVar6;
        uVar6 = uVar7 - uVar14;
        if (uVar6 + uVar10 == 0 &&
            ((uVar8 - (int)((ulonglong)uVar15 >> 0x20)) - (uint)(uVar7 < uVar14)) +
            iVar1 + (uint)CARRY4(uVar6,uVar10) == 0) {
          puVar9[uVar5] = 0;
        }
        else {
          uVar6 = FUN_00043c58((int)((ulonglong)uVar10 * 100),
                               iVar1 * 100 + (int)((ulonglong)uVar10 * 100 >> 0x20));
          puVar9[uVar5] = uVar6;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
