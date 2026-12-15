// 功能：内嵌驱动 0x1313c is_wifi_insmod，检查已加载模块列表中的无线模块记录，通过临时结果文件判断是否已加载。
// 名称：FUN_0033465a
// 地址：0x33465a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2313c。
undefined4 FUN_0033465a(void)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;
  stat sStack_168;
  char acStack_110 [256];

  memset(acStack_110,0,0xff);
  param2 = (char *)driver_get_goc_dir();
  sprintf(GOC_WIFI_PATH,"%s/goc_wifi",param2);
  sprintf(acStack_110,"cat /proc/modules |grep %s > %s","8189fs",GOC_WIFI_PATH);
  memset(&sStack_168,0,0x58);
  system(acStack_110);
  iVar1 = __xstat(3,GOC_WIFI_PATH,&sStack_168);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else if (sStack_168.st_size < 1) {
    sprintf(acStack_110,"cat /proc/modules |grep %s > %s","ark_wlan",GOC_WIFI_PATH);
    iVar1 = __xstat(3,GOC_WIFI_PATH,&sStack_168);
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else if (sStack_168.st_size < 1) {
      uVar2 = 0;
    }
    else if (GOC_WIFI_PATH[0] == '\0') {
      uVar2 = 1;
    }
    else {
      unlink(GOC_WIFI_PATH);
      uVar2 = 1;
    }
  }
  else if (GOC_WIFI_PATH[0] == '\0') {
    uVar2 = 1;
  }
  else {
    unlink(GOC_WIFI_PATH);
    uVar2 = 1;
  }
  return uVar2;
}
