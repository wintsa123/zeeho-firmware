// 功能：GetTheLights::EnterRoom(std::function<void()>)：原子自增房间计数，结果 <1 触发断言；当计数首次变为 1 时执行传入回调（相当于点亮首盏灯）。
// 名称：EnterRoom
// 地址：0x349ae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::GetTheLights::EnterRoom(std::function<void ()>&&) */

void __thiscall Aws::Utils::GetTheLights::EnterRoom(GetTheLights *this,function *param_1)

{
  int iVar1;

  iVar1 = std::__atomic_base<int>::operator++((__atomic_base<int> *)this);
  if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cpy > 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/GetTheLights.cpp"
                  ,0x13,"void Aws::Utils::GetTheLights::EnterRoom(std::function<void()>&&)");
  }
  if (iVar1 == 1) {
    std::function<void()>::operator()((function<void()> *)param_1);
  }
  return;
}
