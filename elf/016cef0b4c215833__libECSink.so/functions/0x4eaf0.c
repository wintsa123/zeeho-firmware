// 功能：实现 getQRCodeUrlRequest：查询、读取或获取所需数据；调用 ECIntegration::getQRCodeUrlRequest、strcpy、eventCenter、operator_new、GetQRCodeUrlECReport::GetQRCodeUrlECReport，返回处理结果。
// 名称：getQRCodeUrlRequest
// 地址：0x4eaf0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::getQRCodeUrlRequest(char const*, char const*, char const*, char const*, char
   const*, int) */

void __thiscall
ECIntegration::getQRCodeUrlRequest
          (ECIntegration *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5
          ,int param_6)

{
  char *pcVar1;
  GetQRCodeUrlECReport *this_00;
  shared_ptr<ECReportEvent> asStack_2a8 [8];
  char acStack_2a0 [128];
  char acStack_220 [128];
  char acStack_1a0 [256];
  char acStack_a0 [128];
  int local_20;
  int iStack_1c;
  OALEventCenter *local_14;

  strcpy(acStack_2a0,param_1);
  strcpy(acStack_220,param_2);
  strcpy(acStack_1a0,param_3);
  strcpy(acStack_1a0,param_4);
  strcpy(acStack_a0,param_5);
  iStack_1c = param_6 >> 0x1f;
  local_20 = param_6;
  local_14 = (OALEventCenter *)eventCenter(this);
  pcVar1 = (char *)(**(code **)(**(int **)(this + 0x1f0) + 0x148))
                             (*(undefined4 *)(this + 0x1f0),acStack_2a0);
  this_00 = operator_new(0x1c);
  GetQRCodeUrlECReport::GetQRCodeUrlECReport(this_00,pcVar1);
  std::shared_ptr<ECReportEvent>::shared_ptr<GetQRCodeUrlECReport,void>(asStack_2a8,this_00);
  OALEventCenter::sendEventNonBlock(local_14,(shared_ptr *)asStack_2a8);
  std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_2a8);
  return;
}
