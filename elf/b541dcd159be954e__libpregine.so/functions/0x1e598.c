// 功能：实现 _SOBJ_FILE_Initialization：处理相关业务逻辑；调用 memset、_SOBJ_FILE_Finalization、open64、ioctl、__android_log_print，使用字符串 "/dev/chunkmem"，根据条件分支处理，读写参数对象字段。
// 名称：_SOBJ_FILE_Initialization
// 地址：0x1e598
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 _SOBJ_FILE_Initialization(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  memset((void *)(param_1 + 0x48),0,0x22c8);
  *(undefined4 *)(param_1 + 0x50) = 0x4000;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  if (pchunkStreamBuf._4_4_ != 0) {
    _SOBJ_FILE_Finalization(pchunkStreamBuf._4_4_,cStreamBuffd);
  }
  pchunkStreamBuf._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pchunkStreamBuf._0_4_ = 0;
  pchunkStreamBuf._12_4_ = 0;
  pchunkStreamBuf._24_4_ = 0;
  pchunkStreamBuf._8_4_ = 0x75c00;
  pchunkStreamBuf._16_4_ = 0;
  pchunkStreamBuf._28_4_ = 0;
  pchunkStreamBuf._20_4_ = pchunkStreamBuf._4_4_;
  pchunkStreamBuf._32_4_ = pchunkStreamBuf._4_4_;
  cStreamBuffd = open64("/dev/chunkmem",2);
  iVar2 = ioctl(cStreamBuffd,0xc024430c,pchunkStreamBuf);
  uVar1 = pchunkStreamBuf._4_4_;
  if (iVar2 < 1) {
    if (pchunkStreamBuf._4_4_ != 0) {
      if (pchunkRWBuf._4_4_ != 0) {
        _SOBJ_FILE_Finalization(pchunkRWBuf._4_4_,cRWbuffd);
      }
      pchunkRWBuf._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar2 = 0;
      pchunkRWBuf._0_4_ = 0;
      pchunkRWBuf._12_4_ = 0;
      pchunkRWBuf._24_4_ = 0;
      pchunkRWBuf._8_4_ = 0x10;
      pchunkRWBuf._16_4_ = 0;
      pchunkRWBuf._28_4_ = 0;
      pchunkRWBuf._20_4_ = pchunkRWBuf._4_4_;
      pchunkRWBuf._32_4_ = pchunkRWBuf._4_4_;
      cRWbuffd = open64("/dev/chunkmem",2,0);
      iVar3 = ioctl(cRWbuffd,0xc024430c,pchunkRWBuf);
      if (iVar3 < 1) {
        iVar2 = pchunkRWBuf._4_4_;
      }
      else {
        __android_log_print(5,"StreamObject","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                            "_SOBJ_FILE_Initialization",0x53);
      }
      if (pchunkReadTempBuf._4_4_ != 0) {
        _SOBJ_FILE_Finalization(pchunkReadTempBuf._4_4_,cReadTempBuffd);
      }
      pchunkReadTempBuf._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pchunkReadTempBuf._0_4_ = 0;
      pchunkReadTempBuf._12_4_ = 0;
      pchunkReadTempBuf._24_4_ = 0;
      pchunkReadTempBuf._8_4_ = 0x4000;
      pchunkReadTempBuf._16_4_ = 0;
      pchunkReadTempBuf._28_4_ = 0;
      pchunkReadTempBuf._20_4_ = pchunkReadTempBuf._4_4_;
      pchunkReadTempBuf._32_4_ = pchunkReadTempBuf._4_4_;
      cReadTempBuffd = open64("/dev/chunkmem",2);
      iVar3 = ioctl(cReadTempBuffd,0xc0244301,pchunkReadTempBuf);
      if (0 < iVar3) {
        __android_log_print(5,"StreamObject","Error: %s:%d CHUNK_MEM_ALLOC_CACHE Fail\n",
                            "_SOBJ_FILE_Initialization",99);
      }
      if (iVar2 == 0) {
        __android_log_print(5,"StreamObject","[SOBJ FILE ERR] prwptr = NULL Fail at %d of %s\n.\n",
                            0x6b,"_SOBJ_FILE_Initialization");
        return 0xfffffffb;
      }
      STRM_BUF_RWptr_Init(*(undefined4 *)(param_1 + 0x30),iVar2);
      STRM_BUF_Init(*(undefined4 *)(param_1 + 0x30),uVar1,0x75c00);
      return 0;
    }
  }
  else {
    __android_log_print(5,"StreamObject","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                        "_SOBJ_FILE_Initialization",0x39);
  }
  __android_log_print(5,"StreamObject","[SOBJ FILE ERR] pBuffer = NULL Fail at %d of %s\n.\n",0x43,
                      "_SOBJ_FILE_Initialization");
  return 0xfffffffb;
}
