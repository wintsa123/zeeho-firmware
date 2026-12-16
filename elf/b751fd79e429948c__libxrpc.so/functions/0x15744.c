// 功能：实现 transformCall：转换、编码或序列化数据；调用 TransCaller::transformCall、operator_new、Parameter::Parameter、LogPrint、connection，使用字符串 "<3>[xrpc-serve][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：transformCall
// 地址：0x15744
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::transformCall(void*, unsigned char*, int, bool) */

void __thiscall
TransCaller::transformCall(TransCaller *this,void *param_1,uchar *param_2,int param_3,bool param_4)

{
  Parameter *this_00;
  Parameter *this_01;
  uchar *puVar1;
  int local_1c;

  local_1c = 0;
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,param_2 + 0x18,*(int *)(param_2 + 0x14),true,false);
  this_01 = (Parameter *)
            (**(code **)(*(int *)**(undefined4 **)(param_2 + 0x10) + 0x10))
                      ((int *)**(undefined4 **)(param_2 + 0x10),this_00);
  if (this_01 == (Parameter *)0x0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","transformCall",0x12a,
             "bad data in connection(0x%x) the close it\n",param_1);
    XOSAL::Listener::closeClient(*(void **)(this + 4));
    (**(code **)(*(int *)this_00 + 4))(this_00);
    return;
  }
  puVar1 = (uchar *)Parameter::data(this_01,&local_1c);
  response(this,param_1,puVar1,local_1c,param_4);
  (**(code **)(*(int *)this_01 + 4))(this_01);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return;
}
