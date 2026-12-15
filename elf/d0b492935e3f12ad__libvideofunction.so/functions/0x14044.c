// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 video::VideoUiRender::init、LogPrint、PE_ES_Init、hwmem_init，使用字符串 "<1>[video][%s %s %s %d] INF:"，根据条件分支处理，返回处理结果。
// 名称：init
// 地址：0x14044
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::init() */

undefined4 video::VideoUiRender::init(void)

{
  int iVar1;
  undefined4 uVar2;

  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","init",0x49,
           "start init pe_es ipc and hw memory device.\n");
  iVar1 = PE_ES_Init();
  if (iVar1 != 0) {
    LogPrint("<2>[video][%s %s %s %d] WRN: ","","VideoUiRender.cpp","init",0x4c,
             "eipc server has inited\n");
  }
  iVar1 = hwmem_init();
  uVar2 = 0;
  if (iVar1 != 0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","init",0x50,
             "hw memory device open fail.\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
