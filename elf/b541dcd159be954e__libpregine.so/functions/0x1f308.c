// 功能：实现 FS_Read：查询、读取或获取所需数据；调用 malloc、__android_log_print、read、__errno_location、strerror，使用字符串 "Filesystem"，根据条件分支处理，读写参数对象字段。
// 名称：FS_Read
// 地址：0x1f308
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

size_t FS_Read(int param_1,undefined4 *param_2,size_t param_3)

{
  size_t __n;
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;

  if ((pReadBuffer == (void *)0x0) && (pReadBuffer = malloc(0x10000), pReadBuffer == (void *)0x0)) {
    __n = 0xfffffffd;
    __android_log_print(6,"Filesystem","[FS ERR] pReadBuffer = NULL Fail at %d of %s\n.\n",0x16b,
                        "FS_Read");
  }
  else {
    __n = read(param_1,pReadBuffer,param_3);
    if ((int)__n < 0) {
      __n = 0xfffffffe;
      __android_log_print(6,"Filesystem","[FS ERR]FS_Read ERR\n");
      piVar2 = __errno_location();
      __android_log_print(6,"Filesystem","errno=%d\n",*piVar2);
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"Filesystem","Mesg:%s\n",pcVar3);
    }
    else {
      if (first_read != '\0') {
        __fd = open64("/dev/chunkmem",2,0);
        if (__fd < 0) {
          return 0xfffffffb;
        }
        tmp_chunk._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        tmp_chunk._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        tmp_chunk._0_4_ = 0;
        tmp_chunk._8_4_ = 0x10000;
        tmp_chunk._24_4_ = 0;
        tmp_chunk._16_4_ = 0;
        tmp_chunk._28_4_ = 0;
        tmp_chunk._20_4_ = tmp_chunk._4_4_;
        tmp_chunk._32_4_ = tmp_chunk._4_4_;
        iVar1 = ioctl(__fd,0xc024430c,tmp_chunk);
        if (iVar1 < 0) {
          __android_log_print(6,"Filesystem","[FS ERR]%s:%d CHUNK_MEM_ALLOC_NOCACHE fail\n",
                              "FS_Read",0x183);
        }
        else {
          first_read = '\0';
        }
        close(__fd);
      }
      if (__n != 0) {
        memcpy((void *)tmp_chunk._4_4_,pReadBuffer,__n);
      }
      *param_2 = tmp_chunk._0_4_;
    }
  }
  return __n;
}
