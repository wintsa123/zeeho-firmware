// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 video::VideoRender::init、LogPrint、PE_ES_Init，使用字符串 "<1>[video][%s %s %s %d] INF:"，根据条件分支处理，返回处理结果。
// 名称：init
// 地址：0x137c8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::init() */

undefined4 video::VideoRender::init(void)

{
  int iVar1;

  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoRender.cpp","init",0x6a,
           "start init pe_es ipc.\n");
  iVar1 = PE_ES_Init();
  if (iVar1 == 0) {
    return 0;
  }
  LogPrint("<2>[video][%s %s %s %d] WRN: ","","VideoRender.cpp","init",0x6d,
           "eipc server has inited\n");
  return 0;
}
