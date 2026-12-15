// 功能：实现 config_phydm_write_txagc_8733b：设置、写入或发送数据；调用 printk，使用字符串 "[Warning 2] %s "，根据条件分支处理，包含循环遍历。
// 名称：config_phydm_write_txagc_8733b
// 地址：0xfe5c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char config_phydm_write_txagc_8733b(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;

  cVar2 = *(char *)(param_1 + 0x11ac);
  if (cVar2 == '\0') {
    if (param_3 < 2) {
      if (param_4 < 0x14) {
        uVar4 = 0x14 - param_4 & 0xff;
        if (uVar4 < 5) {
          iVar3 = uVar4 + 0x1fffffff;
        }
        else {
          iVar3 = 0x20000003;
        }
        uVar4 = 0;
        puVar1 = (undefined1 *)(param_1 + param_3 * 0x14 + param_4 + 0xb3);
        do {
          *puVar1 = (char)(param_2 >> (uVar4 & 0xff));
          if (uVar4 == iVar3 * 8) {
            return '\x01';
          }
          param_4 = param_4 + 1;
          uVar4 = uVar4 + 8;
          puVar1 = puVar1 + 1;
        } while ((int)param_4 < 0x15);
        cVar2 = '\x01';
      }
      else {
        printk("[Warning 2] %s\n","config_phydm_write_txagc_8733b");
      }
    }
    else {
      printk("[Warning 1] %s\n","config_phydm_write_txagc_8733b");
    }
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Disable PHY API for debug\n",&_LC5,&_LC5);
  }
  return cVar2;
}
