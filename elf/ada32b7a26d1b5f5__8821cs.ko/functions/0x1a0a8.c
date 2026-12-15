// 功能：实现 proc_get_sec_info：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: auth_alg=0x%x, enc_alg=0x%x, auth_ty…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_sec_info
// 地址：0x1a0a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sec_info(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x1e68);
      uVar2 = *(undefined4 *)(iVar4 + 0x1e64);
      uVar3 = *(undefined4 *)(iVar4 + 0x1754);
      printk("%s%sRTW: auth_alg=0x%x, enc_alg=0x%x, auth_type=0x%x, enc_type=0x%x\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar4 + 0x1750),uVar3,uVar2,uVar1);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: hw_decrypted=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar4 + 0x1e60),uVar3,
                 uVar2,uVar1), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: wep_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
               *(undefined4 *)(iVar4 + 0x29f4),*(undefined4 *)(iVar4 + 0x29f0),
               *(undefined4 *)(iVar4 + 0x29f4),*(undefined4 *)(iVar4 + 0x29f8),
               *(undefined4 *)(iVar4 + 0x29fc),*(undefined4 *)(iVar4 + 0x2a00),
               *(undefined4 *)(iVar4 + 0x2a04));
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: wep_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x29f0,
                 *(undefined4 *)(iVar4 + 0x2a08),*(undefined4 *)(iVar4 + 0x2a0c),
                 *(undefined4 *)(iVar4 + 0x2a10),*(undefined4 *)(iVar4 + 0x2a14),
                 *(undefined4 *)(iVar4 + 0x2a18),*(undefined4 *)(iVar4 + 0x2a1c));
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: tkip_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x2a10,
                   *(undefined4 *)(iVar4 + 0x2a20),*(undefined4 *)(iVar4 + 0x2a24),
                   *(undefined4 *)(iVar4 + 0x2a28),*(undefined4 *)(iVar4 + 0x2a2c),
                   *(undefined4 *)(iVar4 + 0x2a30),*(undefined4 *)(iVar4 + 0x2a34));
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: tkip_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                     *(undefined4 *)(iVar4 + 0x2a3c),*(undefined4 *)(iVar4 + 0x2a38),
                     *(undefined4 *)(iVar4 + 0x2a3c),*(undefined4 *)(iVar4 + 0x2a40),
                     *(undefined4 *)(iVar4 + 0x2a44),*(undefined4 *)(iVar4 + 0x2a48),
                     *(undefined4 *)(iVar4 + 0x2a4c));
              if (rtw_drv_log_level != 0) {
                printk("%s%sRTW: aes_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                       *(undefined4 *)(iVar4 + 0x2a54),*(undefined4 *)(iVar4 + 0x2a50),
                       *(undefined4 *)(iVar4 + 0x2a54),*(undefined4 *)(iVar4 + 0x2a58),
                       *(undefined4 *)(iVar4 + 0x2a5c),*(undefined4 *)(iVar4 + 0x2a60),
                       *(undefined4 *)(iVar4 + 0x2a64));
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: aes_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x2a50,
                         *(undefined4 *)(iVar4 + 0x2a68),*(undefined4 *)(iVar4 + 0x2a6c),
                         *(undefined4 *)(iVar4 + 0x2a70),*(undefined4 *)(iVar4 + 0x2a74),
                         *(undefined4 *)(iVar4 + 0x2a78),*(undefined4 *)(iVar4 + 0x2a7c));
                  if (rtw_drv_log_level != 0) {
                    printk("%s%sRTW: gcmp_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                           (undefined4 *)(iVar4 + 0x2a80),*(undefined4 *)(iVar4 + 0x2a80),
                           *(undefined4 *)(iVar4 + 0x2a84),*(undefined4 *)(iVar4 + 0x2a88),
                           *(undefined4 *)(iVar4 + 0x2a8c),*(undefined4 *)(iVar4 + 0x2a90),
                           *(undefined4 *)(iVar4 + 0x2a94));
                    if (rtw_drv_log_level != 0) {
                      printk("%s%sRTW: gcmp_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                             *(undefined4 *)(iVar4 + 0x2a9c),*(undefined4 *)(iVar4 + 0x2a98),
                             *(undefined4 *)(iVar4 + 0x2a9c),*(undefined4 *)(iVar4 + 0x2aa0),
                             *(undefined4 *)(iVar4 + 0x2aa4),*(undefined4 *)(iVar4 + 0x2aa8),
                             *(undefined4 *)(iVar4 + 0x2aac));
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    seq_printf(param_1,"auth_alg=0x%x, enc_alg=0x%x, auth_type=0x%x, enc_type=0x%x\n",
               *(undefined4 *)(iVar4 + 0x1750),*(undefined4 *)(iVar4 + 0x1754),
               *(undefined4 *)(iVar4 + 0x1e64),*(undefined4 *)(iVar4 + 0x1e68));
    seq_printf(param_1,"hw_decrypted=%d\n",*(undefined4 *)(iVar4 + 0x1e60));
    seq_printf(param_1,"wep_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x29f0),
               *(undefined4 *)(iVar4 + 0x29f4),*(undefined4 *)(iVar4 + 0x29f8),
               *(undefined4 *)(iVar4 + 0x29fc),*(undefined4 *)(iVar4 + 0x2a00),
               *(undefined4 *)(iVar4 + 0x2a04));
    seq_printf(param_1,"wep_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a08),
               *(undefined4 *)(iVar4 + 0x2a0c),*(undefined4 *)(iVar4 + 0x2a10),
               *(undefined4 *)(iVar4 + 0x2a14),*(undefined4 *)(iVar4 + 0x2a18),
               *(undefined4 *)(iVar4 + 0x2a1c));
    seq_printf(param_1,"tkip_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a20),
               *(undefined4 *)(iVar4 + 0x2a24),*(undefined4 *)(iVar4 + 0x2a28),
               *(undefined4 *)(iVar4 + 0x2a2c),*(undefined4 *)(iVar4 + 0x2a30),
               *(undefined4 *)(iVar4 + 0x2a34));
    seq_printf(param_1,"tkip_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a38),
               *(undefined4 *)(iVar4 + 0x2a3c),*(undefined4 *)(iVar4 + 0x2a40),
               *(undefined4 *)(iVar4 + 0x2a44),*(undefined4 *)(iVar4 + 0x2a48),
               *(undefined4 *)(iVar4 + 0x2a4c));
    seq_printf(param_1,"aes_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a50),
               *(undefined4 *)(iVar4 + 0x2a54),*(undefined4 *)(iVar4 + 0x2a58),
               *(undefined4 *)(iVar4 + 0x2a5c),*(undefined4 *)(iVar4 + 0x2a60),
               *(undefined4 *)(iVar4 + 0x2a64));
    seq_printf(param_1,"aes_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a68),
               *(undefined4 *)(iVar4 + 0x2a6c),*(undefined4 *)(iVar4 + 0x2a70),
               *(undefined4 *)(iVar4 + 0x2a74),*(undefined4 *)(iVar4 + 0x2a78),
               *(undefined4 *)(iVar4 + 0x2a7c));
    seq_printf(param_1,"gcmp_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a80),
               *(undefined4 *)(iVar4 + 0x2a84),*(undefined4 *)(iVar4 + 0x2a88),
               *(undefined4 *)(iVar4 + 0x2a8c),*(undefined4 *)(iVar4 + 0x2a90),
               *(undefined4 *)(iVar4 + 0x2a94));
    seq_printf(param_1,"gcmp_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a98),
               *(undefined4 *)(iVar4 + 0x2a9c),*(undefined4 *)(iVar4 + 0x2aa0),
               *(undefined4 *)(iVar4 + 0x2aa4),*(undefined4 *)(iVar4 + 0x2aa8),
               *(undefined4 *)(iVar4 + 0x2aac));
  }
  return 0;
}
