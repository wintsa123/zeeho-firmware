// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034554、FUN_00030044、FUN_0003a544、FUN_0003a480、av_log，使用字符串 "Cannot initialise VLCs "，并访问全局量 DAT_0045d448，根据条件分支处理。
// 名称：FUN_000345dc
// 地址：0x345dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000345dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar1 = FUN_00034554(iVar3 + 0xf0,avpriv_mjpeg_bits_dc_luminance,avpriv_mjpeg_val_dc,0xc,0);
  if ((((iVar1 == 0) &&
       (iVar1 = FUN_00034554(iVar3 + 0x100,avpriv_mjpeg_bits_dc_chrominance,avpriv_mjpeg_val_dc,0xc,
                             0), iVar1 == 0)) &&
      (iVar1 = FUN_00034554(iVar3 + 0x110,avpriv_mjpeg_bits_ac_luminance,
                            avpriv_mjpeg_val_ac_luminance,0xfb,1), iVar1 == 0)) &&
     (iVar1 = FUN_00034554(iVar3 + 0x120,avpriv_mjpeg_bits_ac_chrominance,
                           avpriv_mjpeg_val_ac_chrominance,0xfb,1), iVar1 == 0)) {
    FUN_00030044(iVar3,param_1);
    FUN_0003a544(iVar3 + 0x10,param_1);
    FUN_0003a480(iVar3 + 0x28,iVar3 + 0x6c,&DAT_0045d448);
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x8c) = 2;
    *(undefined4 *)(iVar3 + 0x464) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar3 + 0x468) = uVar2;
    return 0;
  }
  av_log(param_1,0x10,"Cannot initialise VLCs\n");
  FUN_000344e8(iVar3);
  return 0xfffffff4;
}
