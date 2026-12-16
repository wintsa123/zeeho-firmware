// 功能：实现 AudioFile_Read：查询、读取或获取所需数据；调用 audioPrint、read、__errno_location、strerror、handle，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：AudioFile_Read
// 地址：0x2a79c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioFile_Read(void*, unsigned char*, unsigned int) */

ssize_t AudioFile_Read(void *param_1,uchar *param_2,uint param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (param_1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Read",0x71,
               "handle is null\n");
    sVar1 = -1;
  }
  else {
    sVar1 = read(*(int *)param_1,param_2,param_3);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      uVar4 = *(undefined4 *)param_1;
      pcVar3 = strerror(*piVar2);
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Read",0x77,
                 "read file handle(0x%x)failed:%s\n",uVar4,pcVar3);
      sVar1 = -1;
    }
  }
  return sVar1;
}
