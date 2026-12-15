// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_file_efuse_IsMasked、printk、efuse_IsMasked，使用字符串 "%s%sRTW: data[%x] = %x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061782
// 地址：0x61782
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00061782(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;

  if ((*(char *)(param_1 + 0x2fa8) == '\0') && (param_3 != 0)) {
    puVar2 = param_4;
    do {
      if (*(char *)(param_1 + 0x2fa9) == '\x01') {
        iVar1 = rtw_file_efuse_IsMasked
                          (param_1,(uint)(puVar2 + (param_2 - (int)param_4)) & 0xffff,maskfileBuffer
                          );
        if (iVar1 == 0) {
          if (4 < rtw_drv_log_level) {
            printk("%s%sRTW: data[%x] = %x\n",&_LC0,&_LC0,(int)puVar2 - (int)param_4,*puVar2);
          }
        }
        else {
          *puVar2 = 0xff;
        }
      }
      else {
        iVar1 = efuse_IsMasked(param_1,(uint)(puVar2 + (param_2 - (int)param_4)) & 0xffff);
        if (iVar1 == 0) {
          if (4 < rtw_drv_log_level) {
            printk("%s%sRTW: data[%x] = %x\n",&_LC0,&_LC0,(int)puVar2 - (int)param_4,*puVar2);
          }
        }
        else {
          *puVar2 = 0xff;
        }
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != param_4 + (param_3 - 1U & 0xffff) + 1);
  }
  return;
}
