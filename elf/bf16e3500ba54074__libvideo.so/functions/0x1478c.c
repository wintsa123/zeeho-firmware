// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 video::SPVideoRender::destroy、LogPrint，使用字符串 "<1>[-lvideo][%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：destroy
// 地址：0x1478c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::SPVideoRender::destroy(video::SPVideoRender*) */

void video::SPVideoRender::destroy(SPVideoRender *param_1)

{
  LogPrint("<1>[-lvideo][%s %s %s %d] INF: ","","SPVideoRender.cpp","destroy",0x29,".\n");
  if (param_1 == (SPVideoRender *)0x0) {
    LogPrint("<3>[-lvideo][%s %s %s %d] ERR: ","","SPVideoRender.cpp","destroy",0x2d,
             "render is null\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000147c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x44))(param_1);
  return;
}
