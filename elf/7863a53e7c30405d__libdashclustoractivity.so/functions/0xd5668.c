// 功能：platformtheme::property_Stack_add(int,int)：记录节日索引与时间；id 为 0 直接返回；在 5 个槽中查找相同 id 则更新其时间，遇到空槽则写入新条目，满 5 个仍未找到也继续只同步；最后调用 property_Stack_sync 持久化。
// 名称：property_Stack_add
// 地址：0xd5668
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_add(int, int) */

void __thiscall platformtheme::property_Stack_add(platformtheme *this,int param_1,int param_2)

{
  int iVar1;
  platformtheme *ppVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = 0;
  ppVar2 = this + 0x5dc;
  while( true ) {
    if (param_1 == *(int *)ppVar2) {
      *(int *)(this + (iVar1 + 0x17c) * 4) = param_2;
      goto platformtheme_property_Stack_sync;
    }
    if (*(int *)ppVar2 == 0) break;
    iVar1 = iVar1 + 1;
    ppVar2 = ppVar2 + 4;
    if (iVar1 == 5) {
platformtheme_property_Stack_sync:
      property_Stack_sync(this);
      return;
    }
  }
  *(int *)(this + iVar1 * 4 + 0x5dc) = param_1;
  *(int *)(this + iVar1 * 4 + 0x5f0) = param_2;
  goto platformtheme_property_Stack_sync;
}
