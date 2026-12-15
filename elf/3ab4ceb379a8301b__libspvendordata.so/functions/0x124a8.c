// 功能：实现 vendor_data_recover_block：处理相关业务逻辑；调用 __android_log_print、rwflow_align2page、malloc、memset、vendor_data_read_partition，使用字符串 "VENDORDATA"，并访问全局量 LAB_00012680，根据条件分支处理。
// 名称：vendor_data_recover_block
// 地址：0x124a8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_recover_block(uint param_1,uint param_2)

{
  int iVar1;
  size_t __size;
  void *__s;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  __off64_t _Var8;

  iVar1 = param_1 * 8;
  uVar5 = *(undefined4 *)(gVDWLInfo + iVar1 + 4);
  uVar2 = param_2;
  __android_log_print(3,"VENDORDATA",
                      "%s [%s:%d] start block recovery src = %d dest = %d offset = 0x%x",
                      "vendordata.c","vendor_data_recover_block",0x300,param_1,param_2,uVar5);
  if (((1 < param_1) || (1 < param_2)) || (param_1 == param_2)) {
    __android_log_print(6,"VENDORDATA","%s %s  %d, ERROR: wrong param: src  = %d dest = %d ",
                        "vendordata.c","vendor_data_recover_block",0x302,param_1,param_2,uVar5);
    return 0xffffffff;
  }
  iVar6 = *(int *)(gVDWLInfo + iVar1 + 4);
  __size = rwflow_align2page(gVDInfo._24_4_,iVar6 + 0x800);
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    __android_log_print(6,"VENDORDATA","%s %s  %d, ERROR: write_size = %d malloc failed",
                        "vendordata.c","vendor_data_recover_block",0x30c,__size,uVar2,uVar5);
    return 0xffffffff;
  }
  memset(__s,0,__size);
  iVar6 = vendor_data_read_partition
                    (__s,iVar6 + 0x800,*(undefined4 *)((&gMtdRwInfo)[param_1] + 4),
                     gVDInfo._20_4_ * *(int *)(gVDWLInfo + param_1 * 8));
  if (iVar6 == 0) {
    uVar2 = rwflow_find_first_good_block((&gMtdRwInfo)[param_2]);
    if ((int)uVar2 < 0) {
      __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: there is no good block at %d",
                          "vendordata.c","vendor_data_recover_block",0x314,param_2);
    }
    else {
      rwflow_erase_block((&gMtdRwInfo)[param_2],uVar2);
      uVar7 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
      _Var8 = lseek64(*(int *)((&gMtdRwInfo)[param_2] + 4),
                      CONCAT44(gVDInfo._20_4_ * (int)((ulonglong)uVar7 >> 0x20) +
                               (int)((ulonglong)(uint)gVDInfo._20_4_ * (ulonglong)uVar2 >> 0x20),
                               (int)((ulonglong)(uint)gVDInfo._20_4_ * (ulonglong)uVar2)),0);
      if (_Var8 < 0) {
        piVar3 = __errno_location();
        __android_log_print(6,"VENDORDATA","%s [%s %d]  Error: lseek failed errno = %d",
                            "vendordata.c","vendor_data_recover_block",0x319,*piVar3);
        free(__s);
        return 0xffffffff;
      }
      sVar4 = write(*(int *)((&gMtdRwInfo)[param_2] + 4),__s,__size);
      if ((-1 < (int)sVar4) && (sVar4 == __size)) {
        *(uint *)(gVDWLInfo + param_2 * 8) = uVar2;
        *(undefined4 *)(gVDWLInfo + param_2 * 8 + 4) = *(undefined4 *)(gVDWLInfo + iVar1 + 4);
        uVar5 = 0;
        goto LAB_00012680;
      }
      piVar3 = __errno_location();
      __android_log_print(6,"VENDORDATA",
                          "%s [%s %d] Error: write error ret = %d, write_size = %d errno = %d",
                          "vendordata.c","vendor_data_recover_block",799,sVar4,__size,*piVar3);
    }
  }
  uVar5 = 0xffffffff;
LAB_00012680:
  free(__s);
  return uVar5;
}
