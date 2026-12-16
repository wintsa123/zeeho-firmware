// 功能：实现 getTimeStamp：查询、读取或获取所需数据；调用 gettimeofday、localtime、FUN_00012b60、sprintf，使用字符串 "%04d-%02d-%02d %02d:%02d:%02d.%03d"。
// 名称：getTimeStamp
// 地址：0x129dc
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void getTimeStamp(char *param_1)

{
  short sVar1;
  tm *ptVar2;
  int iVar3;
  int iVar4;
  timeval tStack_28;
  timezone tStack_20;

  gettimeofday(&tStack_28,&tStack_20);
  ptVar2 = localtime(&tStack_28.tv_sec);
  iVar4 = ptVar2->tm_mon;
  iVar3 = ptVar2->tm_year;
  sVar1 = FUN_00012b60(tStack_28.tv_usec,1000);
  sprintf(param_1,"%04d-%02d-%02d %02d:%02d:%02d.%03d",(int)(short)((short)iVar3 + 0x76c),
          (int)(short)((short)iVar4 + 1),(int)(short)ptVar2->tm_mday,(int)(short)ptVar2->tm_hour,
          (int)(short)ptVar2->tm_min,(int)(short)ptVar2->tm_sec,(int)sVar1);
  return;
}
