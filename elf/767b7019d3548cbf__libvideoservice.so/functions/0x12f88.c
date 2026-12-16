// 功能：实现 transform：转换、编码或序列化数据；调用 block、video::ServerDecoder::transform、operator_new、Parameter::Parameter、Parameter::readInt，使用字符串 "<3>[video][%s %s %s %d] ERR:"，按多分支选择处理路径，返回处理结果。
// 名称：transform
// 地址：0x12f88
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000131e4) */
/* video::ServerDecoder::transform(Parameter*) */

Parameter * __thiscall video::ServerDecoder::transform(ServerDecoder *this,Parameter *param_1)

{
  Parameter *this_00;
  int iVar1;
  void *__ptr;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  uint local_130 [70];

  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  iVar1 = Parameter::readInt((int *)param_1);
  if (iVar1 == 0) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(0x12ff0) {
    case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
      __ptr = (void *)(*(code *)**(undefined4 **)(this + 4))(this + 4);
      if (__ptr != (void *)0x0) {
        Parameter::writeString((char *)this_00);
        free(__ptr);
      }
      break;
    case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
      local_160 = 0;
      local_130[0] = 0;
      iVar1 = (**(code **)(*(int *)(this + 4) + 4))(this + 4,&local_160,local_130);
      if (iVar1 != 0) {
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","ServerDecoder.cpp","transform",0x39,"ret %d\n",
                 iVar1);
      }
      Parameter::writeInt((int)this_00);
      Parameter::writeInt((int)this_00);
      Parameter::writeInt((int)this_00);
      break;
    case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
      memset(local_130,0,0x90);
      uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_160 = 0;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      uStack_14c = uStack_15c;
      uStack_144 = uStack_15c;
      uStack_13c = uStack_15c;
      uStack_134 = uStack_15c;
      iVar1 = Parameter::read(param_1,(int)&local_160);
      if (iVar1 != 0) {
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","ServerDecoder.cpp","transform",0x4b,
                 "read error\n");
      }
      (**(code **)(*(int *)(this + 4) + 8))(this + 4,&local_160,local_130);
      Parameter::writeInt((int)this_00);
      Parameter::write(this_00,(int)&local_160);
      Parameter::write(this_00,(int)local_130);
      break;
    case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
      (**(code **)(*(int *)(this + 4) + 0xc))(this + 4,0);
      Parameter::writeInt((int)this_00);
      break;
    case 4:
                    /* WARNING: This code block may not be properly labeled as switch case */
      uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_160 = 0;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      uStack_14c = uStack_15c;
      uStack_144 = uStack_15c;
      uStack_13c = uStack_15c;
      uStack_134 = uStack_15c;
      memset(local_130,0,0x118);
      iVar1 = Parameter::read(param_1,(int)&local_160);
      if (iVar1 != 0) {
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","ServerDecoder.cpp","transform",99,
                 "read error\n");
      }
      (**(code **)(*(int *)(this + 4) + 0x10))(this + 4,&local_160,local_130);
      Parameter::writeInt((int)this_00);
      Parameter::write(this_00,(int)&local_160);
      Parameter::write(this_00,(int)local_130);
      break;
    case 5:
                    /* WARNING: This code block may not be properly labeled as switch case */
      local_130[0] = local_130[0] & 0xffff0000;
      iVar1 = Parameter::read(param_1,(int)local_130);
      if (iVar1 != 0) {
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","ServerDecoder.cpp","transform",0x70,
                 "read error\n");
      }
      (**(code **)(*(int *)(this + 4) + 0x14))(this + 4,local_130[0] & 0xffff);
      Parameter::writeInt((int)this_00);
      break;
    case 6:
                    /* WARNING: This code block may not be properly labeled as switch case */
      (**(code **)(*(int *)(this + 4) + 0x18))(this + 4);
      Parameter::writeInt((int)this_00);
      break;
    case 7:
                    /* WARNING: This code block may not be properly labeled as switch case */
      local_130[0] = local_130[0] & 0xffffff00;
      Parameter::readByte((uchar *)param_1);
      (**(code **)(*(int *)(this + 4) + 0x1c))(this + 4,local_130[0] & 0xff);
      Parameter::writeInt((int)this_00);
    }
  }
  return this_00;
}
