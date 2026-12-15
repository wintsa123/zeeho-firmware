// 功能：DocumentView::AsObject() const：断言当前节点为对象或 null，构造并返回指向当前 m_json 的 DocumentView。
// 名称：AsObject
// 地址：0x3475a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsObject() const */

undefined4 __thiscall Aws::Utils::DocumentView::AsObject(DocumentView *this)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  if ((iVar1 == 0) && (iVar1 = cJSON_AS4CPP_IsNull(*(undefined4 *)this), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsObject(m_json) || cJSON_AS4CPP_IsNull(m_json)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x251,"Aws::Utils::DocumentView Aws::Utils::DocumentView::AsObject() const");
  }
  DocumentView((DocumentView *)&local_c,*(cJSON **)this);
  return local_c;
}
