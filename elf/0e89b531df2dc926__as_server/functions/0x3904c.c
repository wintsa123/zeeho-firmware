// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、memset、feof、fgets、strncmp，使用字符串 "/media/flash/nvm/audio_data_dump.cfg"，并访问全局量 LAB_0003908a，根据条件分支处理。
// 名称：FUN_0003904c
// 地址：0x3904c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003904c(void)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  undefined1 *__ptr;
  long lVar3;
  _List_node_base *p_Var4;
  char local_128 [8];
  char cStack_120;
  char acStack_11f [2];
  char acStack_11d [249];

  __stream = fopen("/media/flash/nvm/audio_data_dump.cfg","r");
  if (__stream != (FILE *)0x0) {
    local_128[0] = '\0';
    local_128[1] = '\0';
    local_128[2] = '\0';
    local_128[3] = '\0';
    memset(local_128 + 4,0,0xfc);
LAB_0003908a:
    iVar1 = feof(__stream);
    if (iVar1 == 0) {
      while( true ) {
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"TagType=",8), iVar1 != 0))
        goto LAB_0003908a;
        __ptr = calloc(0xc1,1);
        if (__ptr == (undefined1 *)0x0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp",
                       "_storeDumpInfoList",0xdb,"malloc fail.\n");
          fclose(__stream);
          return;
        }
        lVar3 = strtol(&cStack_120,(char **)0x0,10);
        *__ptr = (char)lVar3;
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"StreamName=",0xb), iVar1 != 0))
        break;
        pcVar2 = strchr(local_128,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        strncpy(__ptr + 1,acStack_11d,0x3f);
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"DumpPath=",9), iVar1 != 0))
        break;
        pcVar2 = strchr(local_128,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        strncpy(__ptr + 0x41,acStack_11f,0x7f);
        p_Var4 = operator_new(0xc);
        *(undefined1 **)(p_Var4 + 8) = __ptr;
        std::__detail::_List_node_base::_M_hook(p_Var4);
        DAT_000585a4 = DAT_000585a4 + 1;
        iVar1 = feof(__stream);
        if (iVar1 != 0) goto LAB_00039166;
      }
      free(__ptr);
      goto LAB_0003908a;
    }
LAB_00039166:
    fclose(__stream);
  }
  return;
}
