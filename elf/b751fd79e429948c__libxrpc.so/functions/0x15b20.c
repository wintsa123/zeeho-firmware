// 功能：实现 listenerCbkFuc：处理相关业务逻辑；调用 TransCaller::listenerCbkFuc、LogPrint、TransCaller、Client、setClientDisconnected，使用字符串 "<3>[xrpc-serve][%s %s %s %d] ERR:"，按多分支选择处理路径，读写参数对象字段。
// 名称：listenerCbkFuc
// 地址：0x15b20
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::listenerCbkFuc(void*, void*, int, unsigned char*, int) */

void TransCaller::listenerCbkFuc(void *param_1,void *param_2,int param_3,uchar *param_4,int param_5)

{
  uchar local_2c [16];
  int local_1c;

  if (param_2 == (void *)0x0 || param_1 == (void *)0x0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","listenerCbkFuc",0x169,
             "Bad Message: TransCaller(0x%x) or Client(0x%x) is null\n",param_1,param_2);
    return;
  }
  switch(param_3) {
  case 0:
    break;
  case 1:
    local_1c = setClientDisconnected(param_1,param_2);
    if (local_1c != 0) {
      local_2c[0] = 0xeb;
      local_2c[1] = '\x03';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[0xc] = '\x14';
      local_2c[0xd] = '\0';
      local_2c[0xe] = '\0';
      local_2c[0xf] = '\0';
      local_2c[4] = '\x02';
      local_2c[5] = '\0';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_2c[8] = '\0';
      local_2c[9] = '\0';
      local_2c[10] = '\0';
      local_2c[0xb] = '\0';
      LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","listenerCbkFuc",0x181,
               "connection(0x%x) maybe crashed\n",param_2);
      ASyncTransformor::queue(*(ASyncTransformor **)((int)param_1 + 0x20),param_2,local_2c,0x14);
    }
    break;
  case 2:
    processRecv(param_1,param_2,param_4,param_5,false);
    return;
  case 3:
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","listenerCbkFuc",0x191,
             "dont soupport SEND msg now\n");
    return;
  default:
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","listenerCbkFuc",0x196,
             "unknown connection message(%d)\n",param_3);
  }
  return;
}
