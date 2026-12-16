// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 default_setting_get_bt_pcm_enable、FUN_0001f20c、hfp_msbc_is_init、FUN_0001e62c、get_log_level，使用字符串 "rtl use msbc uart"，并访问全局量 LAB_0001f298，按多分支选择处理路径。
// 名称：FUN_0001f244
// 地址：0x1f244
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001f244(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = default_setting_get_bt_pcm_enable();
  if (iVar2 == 1) {
    pcm_type._0_4_ = (uint)pcm_type._1_3_ << 8;
  }
  else if (iVar2 == 0) {
    pcm_type._0_4_ = CONCAT31(pcm_type._1_3_,1);
  }
  uVar3 = FUN_0001f20c();
  switch(uVar3) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
    break;
  default:
    iVar2 = FUN_0001f20c();
    if ((7 < iVar2 - 0x8201U) || (iVar2 = hfp_msbc_is_init(), iVar2 == 0)) goto LAB_0001f298;
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_00088cf8,"rtl use msbc uart");
    }
  }
  pcm_type._0_4_ = CONCAT31(pcm_type._1_3_,1);
LAB_0001f298:
  *param_1 = (int)pcm_type;
  bVar4 = iVar1 != __stack_chk_guard;
  *(undefined2 *)(param_1 + 1) = pcm_type._4_2_;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
