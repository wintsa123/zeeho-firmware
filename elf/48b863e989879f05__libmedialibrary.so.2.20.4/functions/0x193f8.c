// 功能：实现 destoryMediaItemGroup：中止执行流程或报告断言失败；调用 media_library::MediaLibDBImpl::destoryMediaItemGroup、__dynamic_cast、__assert_fail，使用字符串 "itrmGroupImpl"，根据条件分支处理，返回处理结果。
// 名称：destoryMediaItemGroup
// 地址：0x193f8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::destoryMediaItemGroup(media_library::iAP2MediaItemGroup*) */

void media_library::MediaLibDBImpl::destoryMediaItemGroup(iAP2MediaItemGroup *param_1)

{
  int *piVar1;
  int in_r1;

  if (in_r1 != 0) {
    piVar1 = (int *)__dynamic_cast();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00019438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("itrmGroupImpl","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x330,
                "virtual void media_library::MediaLibDBImpl::destoryMediaItemGroup(media_library::iAP2MediaItemGroup*)"
               );
}
