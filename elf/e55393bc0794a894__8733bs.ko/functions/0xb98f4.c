// 功能：实现 config_security_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：config_security_87xx
// 地址：0xb98f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 config_security_87xx(int param_1,char *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","config_security_87xx");
  pcVar5 = *(code **)(iVar4 + 0xd4);
  uVar2 = (**(code **)(iVar4 + 0xd0))(param_1,0x100);
  (*pcVar5)(param_1,0x100,uVar2 | 0x200);
  if (param_2[3] == '\x01') {
    pcVar5 = *(code **)(iVar4 + 0xcc);
    bVar1 = (**(code **)(iVar4 + 200))(param_1,0x681);
    (*pcVar5)(param_1,0x681,bVar1 | 1);
    *(undefined1 *)(param_1 + 0xb9) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xb9) = 0;
  }
  bVar1 = (**(code **)(iVar4 + 200))(param_1,0x680);
  if (*param_2 == '\x01') {
    bVar1 = bVar1 | 0xc4;
  }
  else {
    bVar1 = bVar1 & 0xfb | 0xc0;
  }
  if (param_2[1] == '\x01') {
    bVar1 = bVar1 | 8;
  }
  else {
    bVar1 = bVar1 & 0xf7;
  }
  (**(code **)(iVar4 + 0xcc))(param_1,0x680,bVar1);
  if ((param_2[2] != '\x01') || (uVar3 = 0x56, *(int *)(param_1 + 0x114) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","config_security_87xx");
    uVar3 = 0;
  }
  return uVar3;
}
