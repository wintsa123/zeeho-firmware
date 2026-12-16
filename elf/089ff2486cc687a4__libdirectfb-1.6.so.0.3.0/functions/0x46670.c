// 功能：实现 Core_GetIdentity：查询、读取或获取所需数据；调用 Core_GetTLS、direct_messages_warn，使用字符串 "Core_GetIdentity"，根据条件分支处理，返回处理结果。
// 名称：Core_GetIdentity
// 地址：0x46670
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 Core_GetIdentity(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  undefined4 uVar3;

  iVar1 = Core_GetTLS();
  if (iVar1 == 0) {
    if ((*direct_config & 4) == 0) {
      direct_messages_warn("Core_GetIdentity","core.c",0x764,"TLS error",in_r3);
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x24);
    if (uVar2 == 0) {
      uVar3 = *(undefined4 *)(core_dfb + 8);
    }
    else {
      if (8 < uVar2) {
        if (-1 < (int)(*direct_config << 0x1d)) {
          direct_messages_warn
                    ("Core_GetIdentity","core.c",0x75f,"wrong identity due to overflow",in_r3);
        }
        return *(undefined4 *)(iVar1 + 0x20);
      }
      uVar3 = *(undefined4 *)(iVar1 + uVar2 * 4);
    }
  }
  return uVar3;
}
