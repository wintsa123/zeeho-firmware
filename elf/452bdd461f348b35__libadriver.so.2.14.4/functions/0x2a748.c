// 功能：实现 AudioFile_Seek：处理相关业务逻辑；调用 audioPrint、lseek，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：AudioFile_Seek
// 地址：0x2a748
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioFile_Seek(void*, long long, int) */

undefined8 AudioFile_Seek(void *param_1,longlong param_2,int param_3)

{
  __off_t _Var1;
  int iVar2;

  if (param_1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Seek",100,
               "handle is null\n");
    _Var1 = -1;
    iVar2 = -1;
  }
  else {
    _Var1 = lseek(*(int *)param_1,(__off_t)param_2,param_3);
    iVar2 = _Var1 >> 0x1f;
  }
  return CONCAT44(iVar2,_Var1);
}
