// 功能：实现 png_set_iCCP：设置、写入或发送数据；调用 FUN_00017596、FUN_00016ab4、FUN_00015474、strlen、png_malloc_warn，使用字符串 "Invalid iCCP compression method"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_iCCP
// 地址：0x2278a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_iCCP(int param_1,int param_2,char *param_3,int param_4,void *param_5,size_t param_6)

{
  int iVar1;
  size_t sVar2;
  void *__dest;
  void *__dest_00;
  char *pcVar3;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (char *)0x0)) && (param_5 != (void *)0x0))
  {
    if (param_4 != 0) {
      FUN_00017596(param_1,"Invalid iCCP compression method",param_3,param_4,param_1,param_2);
    }
    iVar1 = FUN_00016ab4(param_1,param_2 + 0x28,param_3,param_6,param_5,
                         *(undefined1 *)(param_2 + 0x19));
    FUN_00015474(param_1,param_2);
    if (iVar1 != 0) {
      *(ushort *)(param_2 + 0x72) = *(ushort *)(param_2 + 0x72) | 0x18;
      sVar2 = strlen(param_3);
      __dest = (void *)png_malloc_warn(param_1,sVar2 + 1);
      if (__dest == (void *)0x0) {
        pcVar3 = "Insufficient memory to process iCCP chunk";
      }
      else {
        memcpy(__dest,param_3,sVar2 + 1);
        __dest_00 = (void *)png_malloc_warn(param_1,param_6);
        if (__dest_00 != (void *)0x0) {
          memcpy(__dest_00,param_5,param_6);
          png_free_data(param_1,param_2,0x10,0);
          *(size_t *)(param_2 + 0x7c) = param_6;
          *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x10;
          *(void **)(param_2 + 0x74) = __dest;
          *(void **)(param_2 + 0x78) = __dest_00;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
          return;
        }
        png_free(param_1,__dest);
        pcVar3 = "Insufficient memory to process iCCP profile";
      }
      png_benign_error(param_1,pcVar3);
      return;
    }
  }
  return;
}
