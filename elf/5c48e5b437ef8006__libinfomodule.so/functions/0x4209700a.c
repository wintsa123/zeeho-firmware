// 功能：信息服务接口 activityReady 调用 InfoModuleImpl::activityReady。
// 名称：activityReady
// 地址：0x4209700a
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::activityReady(QString const&) */

void InfoModule::activityReady(QString *param_1)

{
  QString *in_r1;

  if (*(InfoModuleImpl **)(param_1 + 8) == (InfoModuleImpl *)0x0) {
    return;
  }
  InfoModuleImpl::activityReady(*(InfoModuleImpl **)(param_1 + 8),in_r1);
  return;
}
