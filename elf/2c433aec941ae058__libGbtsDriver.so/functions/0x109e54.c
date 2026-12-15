// 功能：QCA6125 补丁 0x447d4，从 0x1aad4 获取记录，构造首字节为 0xa9 的消息，搬入缓存字段后清理原缓存。
// 名称：FUN_00109e54
// 地址：0x109e54
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x447d4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109e54(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;

  puVar5 = (undefined1 *)(*(code *)*_DAT_00044bd4)(_DAT_00044bd0,0);
  puVar3 = _DAT_00044bdc;
  puVar2 = _DAT_00044bd8;
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0xa9;
    puVar5[4] = (char)*puVar2;
    puVar4 = _DAT_00044be4;
    puVar5[5] = (char)((ushort)*puVar2 >> 8);
    puVar5[6] = (char)puVar2[2];
    puVar5[7] = (char)((ushort)puVar2[2] >> 8);
    puVar5[8] = (char)puVar2[4];
    puVar5[9] = (char)((ushort)puVar2[4] >> 8);
    puVar5[10] = (char)puVar2[5];
    puVar5[0xb] = (char)((ushort)puVar2[5] >> 8);
    puVar5[0xc] = (char)puVar2[6];
    puVar5[0xd] = (char)((ushort)puVar2[6] >> 8);
    puVar5[0xe] = (char)puVar2[7];
    puVar5[0xf] = (char)((ushort)puVar2[7] >> 8);
    uVar1 = *puVar3;
    puVar5[0x10] = (char)uVar1;
    puVar5[0x11] = (char)((ushort)uVar1 >> 8);
    (*(code *)*puVar4)(puVar5,_DAT_00044be0);
    (*(code *)*_DAT_00044bec)(*_DAT_00044be8,0x20);
  }
  *puVar3 = 0;
  *puVar2 = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  return;
}
