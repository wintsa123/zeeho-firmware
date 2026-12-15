// 功能：BaseWidget::refresh_rpm：以 this+0x1bc 的非负转速值经 get_damping/get_rpm 计算当前转速并缓存到 DAT_000d0764，依据挡位/阈值/车辆信息标志决定 +0xc8 状态（0 或 2）并调用仪表虚表 +0x27c 或直接经 +0x18c 显示转速。
// 名称：refresh_rpm
// 地址：0x641c0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refresh_rpm() */

void __thiscall BaseWidget::refresh_rpm(BaseWidget *this)

{
  int iVar1;
  char local_3c;
  byte local_24;

  DAT_000d0768 = *(uint *)(this + 0x1bc) & ~((int)*(uint *)(this + 0x1bc) >> 0x1f);
  iVar1 = get_damping(this,DAT_000d0768,DAT_000d0764);
  iVar1 = get_rpm(this,DAT_000d0768,DAT_000d0764,iVar1);
  DAT_000d0764 = iVar1;
  if ((((this[0x144] == (BaseWidget)0x0) || (iVar1 < *(int *)(this + 0x140))) ||
      (MCUCOMModule::mcucom_get_vehicle_info2(), local_3c == '\0')) ||
     (MCUCOMModule::mcucom_get_vehicle_info2(), 5 < local_24)) {
    *(undefined4 *)(this + 200) = 0;
    (**(code **)(**(int **)(this + 0x44) + 0x27c))();
  }
  else {
    *(undefined4 *)(this + 200) = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x00064230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x18c))(*(int **)(this + 0x44),iVar1);
  return;
}
