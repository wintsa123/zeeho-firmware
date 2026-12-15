// 功能：实现 _storeDumpInfoList：设置、写入或发送数据；调用 AudioAutoDump::_storeDumpInfoList、fopen、memset、feof、fgets，使用字符串 "/media/flash/nvm/audio_data_dump.cfg"，并访问全局量 LAB_0002e682，根据条件分支处理。
// 名称：_storeDumpInfoList
// 地址：0x2e644
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_storeDumpInfoList() */

void AudioAutoDump::_storeDumpInfoList(void)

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
LAB_0002e682:
    iVar1 = feof(__stream);
    if (iVar1 == 0) {
      while( true ) {
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"TagType=",8), iVar1 != 0))
        goto LAB_0002e682;
        __ptr = calloc(0xc1,1);
        if (__ptr == (undefined1 *)0x0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioDump.cpp","_storeDumpInfoList",0xdb,
                     "malloc fail.\n");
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
        mDumpInfoList_abi_cxx11_._8_4_ = mDumpInfoList_abi_cxx11_._8_4_ + 1;
        iVar1 = feof(__stream);
        if (iVar1 != 0) goto LAB_0002e75e;
      }
      free(__ptr);
      goto LAB_0002e682;
    }
LAB_0002e75e:
    fclose(__stream);
  }
  return;
}
