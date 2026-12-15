// 功能：实现 PEAVD_EVENT_GetEventUserParam：查询、读取或获取所需数据；调用 PEAVD_EVENT_CheckEvent、GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PEAVD_EVENT_GetEventUserParam
// 地址：0x17e44
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_GetEventUserParam(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = PEAVD_EVENT_CheckEvent();
    uVar2 = 0;
    if (iVar1 != 0) {
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x308),0xffffffff);
      uVar2 = *(undefined4 *)(param_2 * 0x18 + param_1 + 0x14);
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x308));
      return uVar2;
    }
  }
  return uVar2;
}
