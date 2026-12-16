// 功能：实现 vendor_data_write：设置、写入或发送数据；调用 __android_log_print、sp_vendor_data_init、malloc、memcpy、vendor_data_insert_crc，使用字符串 "VENDORDATA"，并访问全局量 LAB_000136ea，根据条件分支处理。
// 名称：vendor_data_write
// 地址：0x13538
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_write(void *param_1,uint param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;

  pvVar4 = param_1;
  uVar2 = param_2;
  sVar5 = param_3;
  __android_log_print(3,"VENDORDATA","%s[%s %d] input = %s pos = %d, len = %d","vendordata.c",
                      "vendor_data_write",0x3f8,param_1,param_2,param_3);
  if (((param_1 == (void *)0x0) || (0x7ff < param_3 - 1)) || (0x800 < param_2)) {
    __android_log_print(6,"VENDORDATA",
                        "%s [%s:%d] Error: wrong param, pos = %d, len = %d, input = 0x%x ",
                        "vendordata.c","vendor_data_write",0x3fa,param_2,param_3,param_1);
  }
  else {
    if ((0x800 < param_2 + param_3) || ((param_2 < 0x7d && (0x7c < param_2 + param_3)))) {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: write overflow pos = %d, len = %d",
                          "vendordata.c","vendor_data_write",0x401,param_2,param_3,sVar5);
      return 0xffffffff;
    }
    iVar1 = sp_vendor_data_init();
    if (iVar1 == 0) {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: init failed","vendordata.c",
                          "vendor_data_write",0x406,pvVar4,uVar2,sVar5);
      return 0xffffffff;
    }
    __dest = malloc(0x800);
    pvVar4 = gVDPart;
    if (__dest == (void *)0x0) {
      __android_log_print(3,"VENDORDATA","%s %s  %d, ERROR: size = %d malloc failed","vendordata.c",
                          "vendor_data_write",0x40d,0x800,uVar2,sVar5);
      return 0xffffffff;
    }
    memcpy(__dest,gVDPart,0x800);
    memcpy((void *)((int)pvVar4 + param_2),param_1,param_3);
    iVar1 = vendor_data_insert_crc(gVDPart,0x800);
    if (iVar1 == 0) {
      __android_log_print(6,"VENDORDATA","%s %s  %d, ERROR: crc failed","vendordata.c",
                          "vendor_data_write",0x415);
    }
    else {
      uVar2 = vendor_data_write_partition(gVDPart,0x800,0);
      if (uVar2 != 0) {
        __android_log_print(6,"VENDORDATA","%s %s  %d, ERROR: write vendordata partition failed",
                            "vendordata.c","vendor_data_write",0x41b);
      }
      iVar1 = sp_vendor_data_init();
      if (iVar1 == 0) {
        __android_log_print(6,"VENDORDATA","%s [%s %d] Error: init failed","vendordata.c",
                            "vendor_data_write",0x425);
      }
      else {
        uVar3 = vendor_data_write_partition(gVDPart,0x800,1);
        if (uVar3 == 0) goto LAB_000136ea;
        uVar2 = uVar2 & uVar3;
        __android_log_print(6,"VENDORDATA","%s %s  %d, ERROR: write vd_restore partition failed",
                            "vendordata.c","vendor_data_write",0x429);
      }
      if (uVar2 != 0xffffffff) {
LAB_000136ea:
        vendor_data_msync(gVDPart);
        free(__dest);
        return 0;
      }
    }
    memcpy(gVDPart,__dest,0x800);
    vendor_data_msync(gVDPart);
    free(__dest);
  }
  return 0xffffffff;
}
